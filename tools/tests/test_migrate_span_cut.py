"""Regresi: pemotongan span blok byte-faithful di batas unit `src/`.

Kasus nyata: `func_0807DDC4` (code_0803EE94.s). State menyebut `ref_len`
120 B, tetapi 68 B ekornya sudah dimigrasikan sebagai unit data
`gData_code_0803EE94_0807DDF8` (section `.0807DDF8`). Menyisipkan span
penuh menduplikasi 68 B itu: simbol sesudahnya bergeser +0x44
(`func_080C7F58` ELF 0x080C7F9C vs ROM 0x080C7F58) dan `fomt.gba: FAILED`.

Perbaikan: potong badan byte-faithful di offset unit `src/` pertama
(`first_owned_offset` + `truncate_faithful_body`). Tes di bawah membandingkan
**byte** hasil potongan dengan byte ROM — bukan sekadar asersi boolean.
"""

import pathlib
import re
import sys
import unittest

ROOT = pathlib.Path(__file__).resolve().parents[2]
sys.path.insert(0, str(ROOT / "decomp"))

import migrate  # noqa: E402

ROM = (ROOT / "baserom.gba").read_bytes()
BYTES_RE = re.compile(r"0x([0-9A-Fa-f]{1,2})")


def rom_bytes(addr, n):
    off = addr - 0x08000000
    return list(ROM[off : off + n])


def body_bytes(body):
    """Rekonstruksi byte yang di-emit badan asm (`.byte` + relokasi 4 B)."""
    out = []
    for line in body.splitlines():
        m = re.match(r'^\s*"(.*)"\s*$', line)
        if not m:
            continue
        c = m.group(1).strip()
        if c in ("", ".syntax unified\\n", ".syntax divided\\n"):
            continue
        mb = migrate._BYTE_LINE_RE.match(c)
        if mb:
            out.extend(int(v, 16) for v in BYTES_RE.findall(mb.group(1)))
            continue
        n = migrate._line_bytes(c)
        if n:
            out.extend([0] * n)  # placeholder relokasi
    return out


def byte_body(data, relocs=()):
    """Badan byte-faithful sintetis; `relocs` = offset yang jadi baris relokasi."""
    lines = []
    i = 0
    while i < len(data):
        if i in relocs:
            lines.append('        "bl func_00000000\\n"')
            i += 4
            continue
        chunk = data[i : i + 8]
        lines.append(
            '        ".byte ' + ", ".join(f"0x{b:02X}" for b in chunk) + '\\n"'
        )
        i += len(chunk)
    return (
        "__attribute__((naked)) void f(void) {\n"
        "    __asm__ volatile (\n"
        '        ".syntax unified\\n"\n'
        + "\n".join(lines)
        + "\n"
        '        ".syntax divided\\n"\n'
        '        : : : "memory");\n'
        "}\n"
    )


class TruncateFaithfulBodyTest(unittest.TestCase):
    def test_kasus_nyata_func_0807ddc4_52_dari_120(self):
        addr, ref_len, cut = 0x0807DDC4, 120, 52
        full = byte_body(rom_bytes(addr, ref_len))
        out, ok = migrate.truncate_faithful_body(full, cut)
        self.assertTrue(ok)
        # byte hasil potongan HARUS sama persis dgn 52 B pertama ROM
        self.assertEqual(body_bytes(out), rom_bytes(addr, cut))
        self.assertEqual(len(body_bytes(out)), 52)
        # dan bukan 120 B lagi
        self.assertNotEqual(len(body_bytes(out)), ref_len)

    def test_tanpa_potong_byte_utuh(self):
        addr, n = 0x0807DDC4, 120
        full = byte_body(rom_bytes(addr, n))
        out, ok = migrate.truncate_faithful_body(full, n)
        self.assertTrue(ok)
        self.assertEqual(body_bytes(out), rom_bytes(addr, n))

    def test_potong_di_tengah_baris_byte(self):
        data = list(range(0, 20))
        body = byte_body(data)
        out, ok = migrate.truncate_faithful_body(body, 13)
        self.assertTrue(ok)
        self.assertEqual(body_bytes(out), data[:13])

    def test_potong_di_tengah_relokasi_ditolak(self):
        data = list(range(0, 16))
        body = byte_body(data, relocs=(8,))
        out, ok = migrate.truncate_faithful_body(body, 10)
        self.assertFalse(ok)  # batas jatuh di dalam `bl` 4 B

    def test_relokasi_utuh_di_dalam_batas_dipertahankan(self):
        data = list(range(0, 16))
        body = byte_body(data, relocs=(8,))
        out, ok = migrate.truncate_faithful_body(body, 16)
        self.assertTrue(ok)
        # 4 B relokasi di offset 8 tetap ada sebagai baris `bl` (placeholder 0)
        self.assertEqual(body_bytes(out), data[:8] + [0, 0, 0, 0] + data[12:])
        self.assertIn(" func_00000000", out)


class SectionNamingTest(unittest.TestCase):
    """Nama section splitter bisa berlapis `.bN` (modul linkonce).

    Regresi: pola lama `\\.text\\.[^\".]+\\.([0-9A-F]{8})` tidak cocok dengan
    `.text.code_linkonce.b1.080D7944`, sehingga `first_owned_offset` = 0 dan
    span tak terpotong (asm 76 B vs `ref_len` 136 B -> `fomt.gba: FAILED`).
    """

    def test_addr_dari_nama_berlapis(self):
        for name, addr in (
            ('.text.code_linkonce.b1.080D7944', 0x080D7944),
            ('.text.code_linkonce.b2.080DC764', 0x080DC764),
            ('.text.code_0803EE94.0807DDC4', 0x0807DDC4),
        ):
            m = migrate.SRC_SECTION_RE.search(f'section("{name}")')
            self.assertIsNotNone(m, name)
            self.assertEqual(int(m.group(1), 16), addr)

    def test_nama_tanpa_addr_ditolak(self):
        self.assertIsNone(
            migrate.SRC_SECTION_RE.search('section(".text.code_linkonce.b1")')
        )


class ChunkBoundaryTest(unittest.TestCase):
    """Batas potong kedua: chunk section berikutnya (asm tetap menyediakan byte).

    Kasus nyata `func_0806D948`: chunk sendiri 60 B, `ref_len` 72 B. Dulu
    72 B disisipkan -> displacement branch di +46 beda 6 B (0xD4 vs ROM
    0xCE) karena ekor 12 B milik chunk berikut ikut terhitung.
    """

    def test_cut_di_batas_chunk(self):
        body = byte_body(rom_bytes(0x0806D948, 72))
        out, ok = migrate.truncate_faithful_body(body, 60)
        self.assertTrue(ok)
        self.assertEqual(body_bytes(out), rom_bytes(0x0806D948, 60))

    def test_addr_chunk_modul_memuat_batas(self):
        addrs = migrate.module_section_addrs("code_linkonce")
        self.assertIn(0x080D7944, addrs)
        self.assertIn(0x080D7990, addrs)
        self.assertEqual(
            migrate.first_owned_offset(0x080D7944, 0x080D7944 + 136, addrs), 76
        )


class FirstOwnedOffsetTest(unittest.TestCase):
    def test_unit_src_di_dalam_span(self):
        addrs = {0x0807DDF8}
        self.assertEqual(migrate.first_owned_offset(0x0807DDC4, 0x0807DE3C, addrs), 52)

    def test_unit_src_di_luar_span(self):
        addrs = {0x0807DE3C}
        self.assertEqual(migrate.first_owned_offset(0x0807DDC4, 0x0807DE3C, addrs), 0)

    def test_almt_awal_span_tidak_dihitung(self):
        addrs = {0x0807DDC4}
        self.assertEqual(migrate.first_owned_offset(0x0807DDC4, 0x0807DE3C, addrs), 0)


if __name__ == "__main__":
    unittest.main()
