# Inventaris bank dialog (script RIFF/STR)

**Dihasilkan dari probe Task 0**, jangan disunting tangan. Cara regenerate:

```sh
python3 /tmp/probe_dialog2.py   # probe disimpan di /tmp (bukan repo)
```

Probe membaca `baserom.gba` dan menerapkan framing dari
`AScriptEngine::Load` (`src/script_engine.cc:30-86`) secara harfiah.
Manifest mesin lengkapnya: `/tmp/dialog_inventory.json`.

## Framing terverifikasi

- Header script 12 B: `RIFF` + `u32 length` + `SCR `. Dari seluruh
  1328 script: `length` = offset akhir chunk terakhir **dari awal script**
  (bukan ukuran total file). Chunk menutup `[off+12, off+length)` persis
  tanpa celah; script berikutnya mulai di `align4(off+length)` —
  padding 0..3 B di antara script (distribusi: 0 B×427, 1 B×339,
  2 B×306, 3 B×256).
- Chunk yang muncul hanya `CODE`, `STR `, `JUMP`. `CODE`: `u32
  code_length` + bytecode; `code_length + 4 == chunk.length` selalu.
  `STR `: `u32 count` + tabel offset `u32×count` + pool; semua offset
  valid dan semua string null-terminated di dalam chunk.
- Quirk `Load()`: `while (offset <= length)` membaca satu chunk-head
  ekstra setelah chunk terakhir (magic tak dikenal -> diabaikan, loop
  keluar). Tidak berpengaruh pada data, tetapi encoder harus
  menghasilkan framing yang sama agar perilaku ini identik.
- Entri terakhir (index 1328) berakhir tepat di `0x4F90CC` — batas
  simbol glyph pertama `gUnk_084F90CC`. Gap pra-bank:
  `0x13B288..0x2AC0B0` (itu domain aset lain, bukan dialog).

## Isi

| | |
|---|---|
| Entri tabel `gUnk_080F89D4` | 1329 (index 0 = null, 1..1328 script) |
| Script | 1328, dari `0x2AC0B0` sampai berakhir `0x4F90CC` |
| Total string (`STR `) | 8368 |
| Masalah framing | 0 |

## Siapa menunjuk ke bank ini

- Satu-satunya jalan masuk simbolik adalah tabel `gUnk_080F89D4`
  (`LoadById`, `src/script_engine.cc:634`). Tidak ada simbol yang
  terdefinisi di dalam rentang bank (`asm/data/*.s`), dan tidak ada
  literal pool di kode yang menunjuk ke awal script mana pun di luar
  tabel itu (pindai kata sejajar: 0 hit).
- Pindai kata sejajar menemukan 436 kata yang *nilainya* jatuh di dalam
  script — itu artefak (bytecode Thumb yang kebetulan menyerupai
  alamat, terverifikasi pada `0x446C` di dalam `func_080041DC`:
  instruksi `ldrb`, bukan pool). Metode pindai buta tidak bisa
  membedakan keduanya; sebagai bukti pemakai dipakai referensi simbolik
  di `asm/`+`src/` (kosong selain tabel).

## Status kini (pasca Task 8)

Bank ini sudah bukan `.incbin` ROM: isinya adalah 1328 bin per-script
`build/assets/script_%04d.bin` hasil encode
`assets/text/scripts/script_%04d.inc` + `assets/text/charmap.txt`
via `tools/assets/script_str.py` (gabungan byte-identik blob bank
Task 5; manifest `script_bank` `rom-exact` tetap membuktikan concat
bank via meta-nya). Fragment asm bank+tablenya ter-generate di
`assets/text/asm/{bank,table}.inc` (`script_str.py gen-bank-asm`);
tabel `gUnk_080F89D4` kini `.word` ke label `gScript<idx>`.
Hanya gap pra-bank di depannya
(`0x13B288..0x2AC0B0`) yang tetap `.incbin baserom.gba` di
`asm/data/data_0813B288.s`. Cara mengambil angka segar:
`python3 tools/assets/script_str.py verify --bank assets/text/scripts --charmap assets/text/charmap.txt --rom baserom.gba`
(angka di bawah adalah snapshot Task 0, bukan klaim hidup).
Permukaan teks EN lain yang masih `.incbin` dan urutan pengerjaannya
tercatat di `docs/decomp/EKSTRAKSI-TEKS-EN.md` — buka tracker itu
sebelum menyentuh permukaan teks apa pun di luar bank ini.

## Byte kontrol di pool string

Dari renderer `func_080D0D28` (`asm/code_809E804.s:103042`, jump table
berkas yang sama) + distribusi di pool:

| byte | jumlah | posisi / bukti | arti yang layak pakai |
|---|---|---|---|
| `0x05` | 9197 | 7293 di byte terakhir; di tengah selalu diikuti `0x0C`/`0x0D` | escape `\p`: akhir pesan (lanjut halaman). Jump-table case 5 menggambar ikon segitiga `gUnk_08117B2C` |
| `0x0C` | 1430 | selalu tepat setelah `0x05` | bagian dari pasangan `\p\f`: lanjut ke teks berikutnya dalam kotak yang sama |
| `0x0D 0x0A` | 38056 pasang | selalu berpasangan | escape `\n`: pindah baris (renderer menggambar sebagai karakter 1-byte biasa; pemecah baris ada di pemanggil) |
| `0x09` | 69 | tengah string, beruntun | indent/tab manual (tidak ada penanganan khusus di `080D0D28`; digambar apa adanya) |
| `0xFF` | (variabel) | tengah string, sebelum nama | placeholder variabel / nama pemain — penanganan di pemanggil `GetString`, bukan rentang `080D0D28` |

Kode 1-byte di luar rentang-1 `0xB1..0xC2` digambar dari
`gUnk_084FA7A0`; kode 2-byte (lead `0x81–0x9F`/`0xE0–0xEA`) dari
`gUnk_08523290`. Byte kontrol `< 0x10` yang bentuknya bukan salah
satu di atas belum terbukti — tetap escape hex di profil match.