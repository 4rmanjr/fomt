"""Regresi: prototipe blok byte-faithful diselaraskan dgn deklarasi bertipe.

Kasus nyata: `func_08069F14` (code_0803EE94.s). Draf menulis
`__attribute__((naked)) void func_08069F14(void)`, sementara TU yang sama
sudah punya `void *func_08069F14(void *, void **, void *, void *);`.
agbcc menolak: `declaration of C function ... conflicts with previous
declaration`, sehingga migrasi MERAH sebelum sempat di-link.

Memakai prototipe yang sudah ada menghapus konflik tanpa mengubah byte:
badan blok naked tidak menyentuh argumen. Terbukti di sesi pass 4 —
`make compare` HIJAU dan `cmp fomt.gba baserom.gba` identik.
"""

import pathlib
import sys
import tempfile
import unittest

sys.path.insert(0, str(pathlib.Path(__file__).resolve().parents[2] / "decomp"))

import migrate  # noqa: E402

BODY = (
    "__attribute__((naked)) void func_08069F14(void) {\n"
    '    __asm__ volatile (\n'
    '        ".syntax unified\\n"\n'
    '        ".byte 0x00, 0x47\\n"\n'
    '        ".syntax divided\\n"\n'
    '        : : : "memory");\n'
    "}\n"
)


class ExistingSignatureTest(unittest.TestCase):
    def _src(self, text):
        d = tempfile.TemporaryDirectory()
        self.addCleanup(d.cleanup)
        p = pathlib.Path(d.name) / "t.cc"
        p.write_text(text)
        return p

    def test_prototipe_bertipe_dipakai(self):
        p = self._src(
            'i32 func_00(void);\n'
            "void *func_08069F14(void *, void **, void *, void *); /* extern */\n"
        )
        self.assertEqual(
            migrate.existing_signature(p, "func_08069F14"),
            "void * func_08069F14(void *, void **, void *, void *)",
        )

    def test_tanpa_deklarasi_tidak_berubah(self):
        p = self._src("i32 func_00(void);\n")
        self.assertEqual(migrate.existing_signature(p, "func_08069F14"), "")
        self.assertEqual(
            migrate.apply_existing_signature(BODY, "func_08069F14", p), BODY
        )

    def test_prototipe_definisi_diganti(self):
        p = self._src(
            "void *func_08069F14(void *, void **, void *, void *); /* extern */\n"
        )
        out = migrate.apply_existing_signature(BODY, "func_08069F14", p)
        self.assertIn(
            "__attribute__((naked)) void * func_08069F14(void *, void **, void *, void *)",
            out,
        )
        self.assertNotIn("func_08069F14(void) {", out)
        # badan byte tidak boleh berubah
        self.assertIn('".byte 0x00, 0x47\\n"', out)

    def test_deklarasi_void_tidak_dipakai(self):
        p = self._src("void func_08069F14(void);\n")
        self.assertEqual(migrate.existing_signature(p, "func_08069F14"), "")
        self.assertEqual(
            migrate.apply_existing_signature(BODY, "func_08069F14", p), BODY
        )


if __name__ == "__main__":
    unittest.main()
