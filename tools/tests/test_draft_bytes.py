"""Regresi tools/scripts/draft_bytes.py (draf byte-faithful POLA-DIFF §139)."""

import sys
import unittest
from pathlib import Path

REPO = Path(__file__).resolve().parents[2]
sys.path.insert(0, str(REPO))

from tools.scripts.draft_bytes import PER_LINE, render  # noqa: E402


class RenderTest(unittest.TestCase):
    def test_naked_dan_byte_per_baris(self):
        data = bytes(range(1, 41))          # 40 byte = 2 x 16 + 8
        text = render("sub_08001234", 0x08001234, data)
        self.assertIn("__attribute__((naked)) void sub_08001234(void)", text)
        self.assertIn("0x08001234", text)
        self.assertIn('".syntax unified\\n"', text)
        byte_lines = [l for l in text.splitlines() if '".byte ' in l]
        self.assertEqual(len(byte_lines), 3)
        self.assertEqual(byte_lines[0].count("0x"), PER_LINE)
        self.assertEqual(byte_lines[-1].count("0x"), 8)

    def test_note_parkir_dipotong_satu_baris(self):
        text = render("f", 0x08000000, b"\x00\x00", "PARKIR §119: baris satu\nbaris dua")
        self.assertIn("// parkir: PARKIR §119: baris satu", text)
        self.assertNotIn("baris dua", text)


class SigParamsTest(unittest.TestCase):
    def test_sig_dan_params_dipakai(self):
        txt = render("f", 0x08000000, b"\x01\x02\x03\x04",
                        sig="s32", params="s32 arg0")
        self.assertIn("naked)) s32 f(s32 arg0)", txt)

    def test_default_void_void(self):
        txt = render("f", 0x08000000, b"\x01\x02")
        self.assertIn("naked)) void f(void)", txt)


if __name__ == "__main__":
    unittest.main()
