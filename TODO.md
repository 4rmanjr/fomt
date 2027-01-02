# TODO

- remove/replace "libsix" and "libagbc++" (masih dipakai build: `Makefile:14-17` INCLUDE_DIRS, `src/crt0.s:1` dan `src/m4a_1.s:1` `.include "six/asm/..."`, `src/barn.cc:6` `#include <algorithm>` dari `tools/libagbc++`; butuh keputusan)
- fix calcrom.pl to account for .gnu.linkonce.t.xyz sections and linewraps (skrip warisan, tidak dipanggil Makefile)
- maybe replace offset labels in m4a as they are from pokeemerald

Catatan: jalur decomp (MATCH) dan terjemahan ID sudah selesai; status segar diambil dengan `fomt status` dan `python3 tools/scripts/translation_status.py --check`.
