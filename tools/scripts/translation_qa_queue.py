#!/usr/bin/env python3
"""translation_qa_queue.py — antrean QA terjemahan ID berbasis skor.

Memindai overlay `assets/text/id/scripts` vs source EN dan memberi skor
tiap string: token placeholder mismatch, non-ASCII yang tidak ada di EN, susunan paragraf beda,
baris lebih lebar dari EN + toleransi 3 (minimum 30 karakter), dan string
multi-kata yang belum berubah.

  python3 tools/scripts/translation_qa_queue.py [--limit N] [--tsv]
"""
import argparse
import re
from pathlib import Path

REPO = Path(__file__).resolve().parents[2]
EN = REPO / "assets" / "text" / "scripts"
ID = REPO / "assets" / "text" / "id" / "scripts"
S = re.compile(r'^\s*\.string "(.*)"\s*$')
TOK = re.compile(r'(\\xFF\\x22|\\xFF[%&#)]?|\\x[0-9A-Fa-f]{2}|\\[npf])')
CTRL = {"\\n", "\\p", "\\f"}
VIS = re.compile(r'(\\xFF\\x22|\\xFF[%&#)]?|\\x[0-9A-Fa-f]{2})')


def _wide(part):
    part = re.sub(r"\\xFF[%!*#)]", "XXXXXXXXXX", part)
    return len(VIS.sub("", part))


def rows():
    out = []
    for p in sorted(EN.glob("script_*.inc")):
        ip = ID / p.name
        if not ip.exists():
            continue
        el = [S.match(l).group(1) for l in p.read_text().splitlines() if S.match(l)]
        il = [S.match(l).group(1) for l in ip.read_text().splitlines() if S.match(l)]
        for n, (a, b) in enumerate(zip(el, il), 1):
            reasons = []
            score = 0
            aq = a.replace("\u201c", "\\x22").replace("\u201d", "\\x22")
            bq = b.replace("\u201c", "\\x22").replace("\u201d", "\\x22")
            ta, tb = TOK.findall(aq), TOK.findall(bq)
            pa = sorted(x for x in ta if x.startswith("\\x"))
            pb = sorted(x for x in tb if x.startswith("\\x"))
            if pa != pb:
                score += 5; reasons.append("placeholder")
            if any(ord(c) > 127 for c in b) and not any(ord(c) > 127 for c in a):
                score += 5; reasons.append("nonascii")
            ca = sorted(x for x in ta if x in ("\\p", "\\f"))
            cb = sorted(x for x in tb if x in ("\\p", "\\f"))
            if ca != cb:
                score += 2; reasons.append("kontrol")
            lebar_en = max(_wide(part) for part in re.split(r"\\[npf]", a))
            lebar_id = max(_wide(part) for part in re.split(r"\\[npf]", b))
            if lebar_id > max(30, lebar_en + 3):
                score += 1; reasons.append("baris>30")
            if a == b and len(a) >= 40 and len({w.lower() for w in re.findall(r"[A-Za-z]{3,}", a)}) >= 2:
                score += 2; reasons.append("identik-EN")
            if score:
                out.append((score, p.name, n, "+".join(reasons), a, b))
    out.sort(key=lambda r: (-r[0], r[1], r[2]))
    return out


def main(argv=None):
    ap = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    ap.add_argument("--limit", type=int, default=50)
    ap.add_argument("--tsv", action="store_true")
    args = ap.parse_args(argv)
    r = rows()
    if args.tsv:
        print("score\tfile\t#\talasan\tEN\tID")
        for row in r[:args.limit]:
            print("\t".join(str(x) for x in row))
        return 0
    print(f"antrean QA: {len(r)} string berbendera; menampilkan {min(args.limit, len(r))}")
    for score, name, n, why, a, b in r[:args.limit]:
        print(f"{score:2d} {name}:{n} [{why}]")
        print(f"   EN: {a[:140]}")
        print(f"   ID: {b[:140]}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
