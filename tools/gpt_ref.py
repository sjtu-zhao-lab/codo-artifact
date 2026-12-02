#!/usr/bin/env python3
"""Independent reference for the CODO INT8 operator semantics (A-02).

This file is the executable companion of docs/NUMERICS.md. It implements the
arithmetic that the CODO compiler emits for the GPT operators, so that a layer
can be checked without re-running the compiler:

  * storage is signed INT8
  * accumulation is INT8 (mod 256) unless the caller selects INT32
  * a float value converted to INT8 truncates toward zero and is then wrapped
  * softmax uses the compiler's max-subtraction and reciprocal division
  * projections read signed INT4 weights packed two per byte

Usage (the fixtures are the files the B side already exports):

    python3 gpt_ref.py layernorm  --x arg-0.bin --w ln_w.bin --b ln_b.bin \
                                  --eps 1e-5 --out ln_ref.bin
    python3 gpt_ref.py softmax    --x qk.bin --rows 1 --cols 1024
    python3 gpt_ref.py projection --a act.bin --w w_int4.bin --k 4096 --n 4096

All tensors are raw little-endian buffers: INT8 activations, INT4 weights packed
two per byte (low nibble first).
"""

import argparse
import struct


def to_int8(value):
    """Float -> INT8 the way the compiler does it: truncate, then wrap."""
    truncated = int(value)  # C cast truncates toward zero
    return ((truncated + 128) % 256) - 128


def wrap8(value):
    return ((value + 128) % 256) - 128


def load_int8(path):
    with open(path, "rb") as handle:
        return list(struct.unpack(f"{len(handle.read())}b", open(path, "rb").read()))


def load_int4(path):
    """Signed INT4, two per byte, low nibble first."""
    with open(path, "rb") as handle:
        data = handle.read()
    out = []
    for byte in data:
        low = byte & 0x0F
        high = (byte >> 4) & 0x0F
        out.append(low - 16 if low & 0x8 else low)
        out.append(high - 16 if high & 0x8 else high)
    return out


def cmd_layernorm(args):
    x = load_int8(args.x)
    w = load_int8(args.w)
    b = load_int8(args.b)
    rows = len(x) // args.cols
    out = []
    for r in range(rows):
        row = x[r * args.cols:(r + 1) * args.cols]
        mean = sum(row) / args.cols
        var = sum((v - mean) ** 2 for v in row) / args.cols
        denom = (var + args.eps) ** 0.5
        for c, value in enumerate(row):
            norm = (value - mean) / denom
            out.append(to_int8(norm * w[c] + b[c]))
    write_bytes(args.out, out)
    print(f"layernorm: {rows} rows x {args.cols}, wrote {len(out)} bytes")


def cmd_softmax(args):
    x = load_int8(args.x)
    rows = len(x) // args.cols
    out = []
    for r in range(rows):
        row = x[r * args.cols:(r + 1) * args.cols]
        peak = max(row)
        exps = [2.0 ** (v - peak) for v in row]  # the compiler approximates exp2
        denom = sum(exps)
        # Integer division semantics: the denominator is accumulated in INT8.
        denom8 = to_int8(denom)
        for value in exps:
            if denom8 == 0:
                out.append(0)  # division by a wrapped-to-zero denominator
            else:
                out.append(to_int8(value / denom8))
    write_bytes(args.out, out)
    print(f"softmax: {rows} rows x {args.cols}, denom wrap-to-zero handled")


def cmd_projection(args):
    a = load_int8(args.a)
    w = load_int4(args.w)
    out = []
    for n in range(args.n):
        acc = 0
        for k in range(args.k):
            acc += a[k] * w[k * args.n + n]
        out.append(wrap8(acc))  # the projection accumulates in INT32, stores INT8
    write_bytes(("projection" if args.out is None else args.out), out)
    print(f"projection: k={args.k} n={args.n}, INT32 accumulate, INT8 store")


def write_bytes(path, values):
    with open(path or "out.bin", "wb") as handle:
        handle.write(bytes(v & 0xFF for v in values))


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    sub = parser.add_subparsers(dest="command", required=True)

    ln = sub.add_parser("layernorm")
    ln.add_argument("--x", required=True)
    ln.add_argument("--w", required=True)
    ln.add_argument("--b", required=True)
    ln.add_argument("--eps", type=float, default=1e-5)
    ln.add_argument("--cols", type=int, default=1024)
    ln.add_argument("--out", required=True)
    ln.set_defaults(func=cmd_layernorm)

    sm = sub.add_parser("softmax")
    sm.add_argument("--x", required=True)
    sm.add_argument("--cols", type=int, default=1024)
    sm.add_argument("--out", required=True)
    sm.set_defaults(func=cmd_softmax)

    pr = sub.add_parser("projection")
    pr.add_argument("--a", required=True)
    pr.add_argument("--w", required=True)
    pr.add_argument("--k", type=int, required=True)
    pr.add_argument("--n", type=int, required=True)
    pr.add_argument("--out", default=None)
    pr.set_defaults(func=cmd_projection)

    args = parser.parse_args()
    args.func(args)


if __name__ == "__main__":
    main()
