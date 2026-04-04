# NativeLang Architecture

NativeLang is organized around three layers:

1. `src/` and `include/` contain the C++17 core: JSON/config loading, host hardware detection, pack discovery, and the token-stream transpiler.
2. `lang/` contains declarative source-language packs and target-language packs. The core joins them at runtime to build O(1) lookup tables for keyword replacement.
3. `installer/` contains the Python bootstrapper used to fetch binaries, prompt for source/target language choices, and write per-user configuration.

The current transpiler is intentionally lexical and streaming. It preserves strings and comments, supports phrase aliases such as `in ra`, and uses the detected hardware profile to choose conservative or aggressive runtime defaults. The repo also ships generated docs under `docs/<language>/<target>.md` so each supported pairing has a localized seed reference.
