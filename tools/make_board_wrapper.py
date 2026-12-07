#!/usr/bin/env python3
"""Wrap the emitted kernel so Vitis can export it to an XO.

Vitis kernel mode cannot cheaply adapt a top-level function whose arguments are
multi-dimensional typed arrays: every port needs a full AXI adapter and the
component generator blows up (our 16-port GPT kernel spent hours in compgen with
no output). Orbit's kernels build fine because their top function takes flat,
wide pointers and stages the data into local buffers first.

This script rewrites

    void main_graph(float v0[200][240], float v1[240][220], float v2[200][220]) {
      ...
    }

into

    static void main_graph_impl(float v0[200][240], ...) { ... }

    void main_graph(float *arg0, float *arg1, float *arg2) {
      #pragma HLS INTERFACE m_axi port=arg0 offset=slave bundle=gmem0
      ...
      float v0[200][240];
      for (int i = 0; i < 48000; ++i) ((float *)v0)[i] = arg0[i];
      ...
      main_graph_impl(v0, v1, v2);
      for (...) arg2[i] = ((float *)v2)[i];
    }
"""
import re
import sys

DECL = re.compile(r"^\s*([A-Za-z_][A-Za-z0-9_ ]*?)\s+(\**[A-Za-z_][A-Za-z0-9_]*)\s*((?:\[\s*\d+\s*\])*)\s*,?\s*$")


def parse_signature(text):
    start = text.index("void main_graph(")
    open_paren = text.index("(", start)
    depth = 0
    for i in range(open_paren, len(text)):
        if text[i] == "(":
            depth += 1
        elif text[i] == ")":
            depth -= 1
            if depth == 0:
                close = i
                break
    params_text = text[open_paren + 1:close]
    params = []
    for raw in params_text.split(","):
        raw = raw.strip()
        if not raw:
            continue
        m = DECL.match(raw)
        if not m:
            raise SystemExit(f"cannot parse parameter: {raw!r}")
        base, name, dims_text = m.group(1).strip(), m.group(2).strip(), m.group(3)
        dims = [int(d) for d in re.findall(r"\d+", dims_text)]
        params.append((base, name, dims))
    return params, close + 1


def main():
    src_path, out_path = sys.argv[1], sys.argv[2]
    src = open(src_path).read()

    params, body_start = parse_signature(src)
    # The top function is the last one in the file.
    body_start = src.index("{", body_start)
    # Find the matching closing brace.
    depth = 0
    for i in range(body_start, len(src)):
        if src[i] == "{":
            depth += 1
        elif src[i] == "}":
            depth -= 1
            if depth == 0:
                body_end = i
                break
    body = src[body_start + 1:body_end]
    prefix = src[:src.index("void main_graph(")]

    impl_params = ", ".join(
        f"{base} {name}" + "".join(f"[{d}]" for d in dims)
        for base, name, dims in params
    )
    impl = f"static void main_graph_impl({impl_params}) {{{body}}}\n\n"

    args = ", ".join(f"{base} *arg{i}" for i, (base, _, _) in enumerate(params))
    lines = [f"void main_graph({args}) {{"]
    for i in range(len(params)):
        lines.append(f"  #pragma HLS INTERFACE m_axi port=arg{i} offset=slave "
                     f"bundle=gmem{i}")
    lines.append("  #pragma HLS dataflow")
    lines.append("")

    totals = []
    for base, name, dims in params:
        dims_text = "".join(f"[{d}]" for d in dims)
        lines.append(f"  {base} {name}{dims_text};")
        total = 1
        for d in dims:
            total *= d
        totals.append((base, name, total))

    lines.append("")
    for i, (base, name, total) in enumerate(totals):
        lines.append(f"  for (int i = 0; i < {total}; ++i)")
        lines.append(f"    (({base} *){name})[i] = arg{i}[i];")
    lines.append("")
    lines.append("  main_graph_impl(" + ", ".join(n for _, n, _ in totals) + ");")
    lines.append("")
    for i, (base, name, total) in enumerate(totals):
        lines.append(f"  for (int i = 0; i < {total}; ++i)")
        lines.append(f"    arg{i}[i] = (({base} *){name})[i];")
    lines.append("}")

    open(out_path, "w").write(prefix + impl + "\n".join(lines) + "\n")
    print(f"wrote {out_path}: {len(params)} ports")


if __name__ == "__main__":
    main()
