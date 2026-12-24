#!/usr/bin/env python3
import argparse
import re
from pathlib import Path


def normalize_input_path(raw_path: str) -> Path:
    return Path(raw_path.replace("\\", "/")).expanduser().resolve()


def extract_max_latency(report_text: str) -> int:
    latency_section = report_text.find("+ Latency:")
    if latency_section == -1:
        raise ValueError("Latency section not found")

    summary_start = report_text.find("* Summary:", latency_section)
    if summary_start == -1:
        raise ValueError("Latency summary not found")

    detail_start = report_text.find("+ Detail:", summary_start)
    block = report_text[summary_start:detail_start if detail_start != -1 else len(report_text)]
    row_pattern = re.compile(r"^\s*\|\s*(\d+)\s*\|\s*(\d+)\s*\|", re.MULTILINE)
    m = row_pattern.search(block)
    if not m:
        raise ValueError("Latency min/max row not found")
    return int(m.group(2))


def extract_total_dsp(report_text: str) -> int:
    util_section = report_text.find("== Utilization Estimates")
    if util_section == -1:
        raise ValueError("Utilization Estimates section not found")

    util_text = report_text[util_section:]
    lines = util_text.splitlines()
    header_idx = -1
    for i, line in enumerate(lines):
        if "Name" in line and "DSP" in line and "|" in line:
            header_idx = i
            break
    if header_idx == -1:
        raise ValueError("Utilization header with DSP column not found")

    headers = [x.strip() for x in lines[header_idx].strip().strip("|").split("|")]
    if "DSP" not in headers:
        raise ValueError("DSP column not found in header")
    dsp_col = headers.index("DSP")

    total_row = None
    for line in lines[header_idx + 1:]:
        if not line.strip().startswith("|"):
            continue
        cols = [x.strip() for x in line.strip().strip("|").split("|")]
        if cols and cols[0] == "Total":
            total_row = cols
            break
    if total_row is None:
        raise ValueError("Total row not found")

    if dsp_col >= len(total_row):
        raise ValueError("DSP column missing in Total row")
    dsp_str = total_row[dsp_col].replace(",", "")
    if not dsp_str.isdigit():
        raise ValueError(f"Invalid DSP value: {dsp_str}")
    return int(dsp_str)


def main() -> None:
    parser = argparse.ArgumentParser(description="Extract max latency and total DSP from a Vitis HLS .rpt report")
    parser.add_argument("rpt_file", help="Path to input .rpt file")
    args = parser.parse_args()

    rpt_path = normalize_input_path(args.rpt_file)
    if rpt_path.suffix.lower() != ".rpt":
        raise SystemExit("Input file must have a .rpt extension")
    if not rpt_path.exists():
        raise SystemExit(f"File not found: {rpt_path}")

    text = rpt_path.read_text(encoding="utf-8", errors="ignore")
    max_latency = extract_max_latency(text)
    dsp_total = extract_total_dsp(text)
    print(f"max latency = {max_latency}    DSP = {dsp_total}")


if __name__ == "__main__":
    main()
