# Tracker terjemahan ID (EN → Indonesia)

Dokumen hidup untuk overlay terjemahan dialog. Sumber EN tetap kanonik di
`assets/text/scripts/`; terjemahan Indonesia ditulis ke
`assets/text/id/scripts/script_<idx>.inc` dengan bentuk yang sama (label,
`.string`, chunk `CODE`/`JUMP` tidak diubah). Script tanpa overlay otomatis
fallback ke EN.

## Perintah

```bash
# cek jumlah script yang sudah diterjemahkan (tanpa angka statis di dokumen)
ls assets/text/id/scripts 2>/dev/null | wc -l
# jumlah script EN yang punya teks
rg -l '\.string' assets/text/scripts | wc -l

# bangun ROM mod berbahasa Indonesia
make PROFILE=mod LANG=id     # -> fomt-mod.gba, build di build-mod/
# verifikasi beda pada 8 MB pertama hanya entri tabel script relokasi
cmp -l baserom.gba fomt-mod.gba | head

# profil match tetap gerbang EN
make compare                  # fomt.gba: OK
```

## Aturan terjemahan

- Pertahankan semua token kontrol dan placeholder persis: `\p`, `\f`, `\n`,
  `\xFF`, `\xFF%`, `\xFF&`, `\xFF\x22`, `\xNN`.
- Jangan mengubah label `gText_<idx>_<str>::`, jumlah `.string`, atau chunk
  `CODE`/`JUMP` di kepala berkas.
- Usahakan lebar baris tetap nyaman (baris asli umumnya <= 26 karakter);
  teks yang lebih panjang/pendek ditangani relokasi profil `mod`.
- Karakter Latin ASCII sudah ada di `assets/text/charmap.txt`; karakter di
  luar peta akan ditolak encoder.
- Satu script satu berkas overlay; validasi dengan encode sebelum build.

## Status

<!-- STATUS:BEGIN -->
Script berteks (EN): **1167**
Overlay ID: **49** · tersisa: **1118**
Sudah diterjemahkan: 0001-0003, 0005-0013, 0016-0052
Berikutnya: 0053, 0054, 0055, 0056, 0057, 0058, 0059, 0060, 0061, 0062, 0063, 0064, 0065, 0066, 0067, 0068, 0069, 0070, 0071, 0072
<!-- STATUS:END -->

- [x] Pilot overlay: `script_0002`, `script_0003`
- [x] Batch awal: `script_0001`, `script_0005`–`script_0010`
- [ ] Batch berikutnya (lanjutkan dari indeks setelah yang belum punya overlay;
  lihat perintah di atas)
- [ ] QA in-game untuk teks panjang/overflow dan line break
