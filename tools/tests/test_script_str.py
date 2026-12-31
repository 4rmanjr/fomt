#!/usr/bin/env python3
"""Regresi codec dialog `script_str.py` (Task 1 rencana ekstraksi dialog).

Mengunci kontrak round-trip pada script pilot dari baserom.gba:
entri tabel 1..4 (dari inventory Task 0) harus ter-decode menjadi
teks `.inc` yang memuat dialog aslinya, dan ter-encode kembali
byte-identik dengan slice ROM-nya (termasuk padding align4).

Jalankan: python3 -m unittest tools.tests.test_script_str -v
"""
import hashlib
import importlib.util
import struct
import unittest
from pathlib import Path

REPO = Path(__file__).resolve().parents[2]
spec = importlib.util.spec_from_file_location(
    "script_str", REPO / "tools" / "assets" / "script_str.py")
script_str = importlib.util.module_from_spec(spec)
spec.loader.exec_module(script_str)

ROM = (REPO / "baserom.gba").read_bytes()
TABLE_OFF = 0xF89D4


def table_script(index):
    """(offset, blob incl padding) untuk entri tabel ke-`index`."""
    off = struct.unpack_from("<I", ROM, TABLE_OFF + index * 4)[0] - 0x8000000
    length = struct.unpack_from("<I", ROM, off + 4)[0]
    end = off + length
    padded = (end + 3) & ~3
    return off, ROM[off:padded]


class DecodePilot(unittest.TestCase):
    def test_pilot_mentions_nothing_happened(self):
        _off, blob = table_script(3)
        text = script_str.decode_script(blob)
        self.assertIn("Nothing happened.", text)
        # byte kontrol 0x05 di akhir pesan = escape \p yang terbukti
        self.assertIn("\\p", text)

    def test_roundtrip_pilots(self):
        for index in (1, 2, 3, 4):
            _off, blob = table_script(index)
            again = script_str.encode_script(script_str.decode_script(blob))
            self.assertEqual(
                again, blob,
                f"script {index}: encode(decode(blob)) != blob")

    def test_rejects_bad_magic(self):
        _off, blob = table_script(2)
        damaged = bytearray(blob)
        damaged[0:4] = b"XXXX"
        with self.assertRaises(script_str.ScriptError):
            script_str.decode_script(bytes(damaged))

    def test_rejects_unknown_escape(self):
        _off, blob = table_script(2)
        text = script_str.decode_script(blob)
        text = text.replace("\\p", "\\q")
        with self.assertRaises(script_str.ScriptError):
            script_str.encode_script(text)


if __name__ == "__main__":
    unittest.main()