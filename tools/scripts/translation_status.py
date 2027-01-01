#!/usr/bin/env python3
"""translation_status.py — status overlay terjemahan ID dialog.

Memindai `assets/text/scripts/script_*.inc` (EN, yang punya `.string`
tidak kosong) dan `assets/text/id/scripts/script_*.inc` (overlay ID),
lalu mencetak ringkasan/daftar batch berikutnya. `--write` memperbarui
blok `<!-- STATUS:BEGIN --> ... <!-- STATUS:END -->` di
`docs/decomp/TERJEMAHAN-ID.md`; `--check` exit 1 bila blok basi.

  python3 tools/scripts/translation_status.py [--write|--check]
"""
import argparse
import re
import sys
from pathlib import Path

REPO = Path(__file__).resolve().parents[2]
EN_DIR = REPO / "assets" / "text" / "scripts"
ID_DIR = REPO / "assets" / "text" / "id" / "scripts"
POOL_DIR = REPO / "assets" / "text"
POOL_ID_DIR = REPO / "assets" / "text" / "id"
DOC = REPO / "docs" / "decomp" / "TERJEMAHAN-ID.md"
BEGIN = "<!-- STATUS:BEGIN -->"
END = "<!-- STATUS:END -->"


def text_indices():
    out = []
    for p in sorted(EN_DIR.glob("script_*.inc")):
        vals = re.findall(r'\.string "(.*)"', p.read_text())
        if any(vals):
            out.append(int(p.stem.split("_")[1]))
    return out


def done_indices():
    return {int(p.stem.split("_")[1]) for p in ID_DIR.glob("script_*.inc")}


def ranges(nums):
    nums = sorted(nums)
    if not nums:
        return "-"
    out = []
    a = b = nums[0]
    for n in nums[1:]:
        if n == b + 1:
            b = n
        else:
            out.append(f"{a:04d}" if a == b else f"{a:04d}-{b:04d}")
            a = b = n
    out.append(f"{a:04d}" if a == b else f"{a:04d}-{b:04d}")
    return ", ".join(out)


def pool_counts():
    total = 0
    done = 0
    names = []
    for p in sorted(POOL_DIR.glob("pool_*.inc")):
        n = sum(1 for v in re.findall(r'\.string "(.*)"', p.read_text()) if v.strip())
        total += n
        q = POOL_ID_DIR / p.name
        if q.exists():
            k = sum(1 for v in re.findall(r'\.string "(.*)"', q.read_text()) if v.strip())
            done += min(n, k)
        else:
            names.append(f"{p.stem}({n})")
    return total, done, names


def report():
    total = text_indices()
    done = done_indices()
    todo = [n for n in total if n not in done]
    done_text = [n for n in total if n in done]
    extra = sorted(done - set(total))
    lines = [
        f"Script berteks (EN): **{len(total)}**",
        f"Overlay ID: **{len(done_text)}** · tersisa: **{len(todo)}**",
        f"Sudah diterjemahkan: {ranges(done_text)}",
        f"Berikutnya: {', '.join(f'{n:04d}' for n in todo[:20]) or '-'}",
    ]
    if extra:
        lines.append(f"Overlay tanpa teks EN (cek manual): {', '.join(f'{n:04d}' for n in extra)}")
    pt, pd, pn = pool_counts()
    lines.append(f"Pool teks (EN): **{len(list(POOL_DIR.glob('pool_*.inc')))}** file · **{pt}** string")
    lines.append(f"Overlay pool ID: **{pd}** · tersisa: **{pt - pd}**")
    if pn:
        lines.append("Pool belum: " + ", ".join(pn))
    return "\n".join(lines)


def block(report_text):
    return BEGIN + "\n" + report_text + "\n" + END


def main(argv=None):
    ap = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    g = ap.add_mutually_exclusive_group()
    g.add_argument("--write", action="store_true", help="tulis blok status ke TERJEMAHAN-ID.md")
    g.add_argument("--check", action="store_true", help="exit 1 bila blok status basi")
    args = ap.parse_args(argv)
    text = block(report())
    if args.check:
        doc = DOC.read_text()
        if BEGIN not in doc or END not in doc:
            print("MASALAH: blok STATUS tidak ada di TERJEMAHAN-ID.md", file=sys.stderr)
            return 1
        current = doc.split(BEGIN, 1)[1].split(END, 1)[0].strip("\n")
        if current != report():
            print("BASI: blok STATUS TERJEMAHAN-ID.md — jalankan "
                  "python3 tools/scripts/translation_status.py --write", file=sys.stderr)
            return 1
        print(text)
        return 0
    if args.write:
        doc = DOC.read_text()
        if BEGIN not in doc or END not in doc:
            print("MASALAH: blok STATUS tidak ada di TERJEMAHAN-ID.md", file=sys.stderr)
            return 1
        before, rest = doc.split(BEGIN, 1)
        _old, after = rest.split(END, 1)
        DOC.write_text(before + text + after)
        print(f"ditulis: {DOC.relative_to(REPO)}")
    print(text)
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
