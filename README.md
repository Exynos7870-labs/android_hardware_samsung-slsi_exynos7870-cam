# Ghidra Decompilation — Samsung Exynos Camera HAL shared libraries

Decompiled with **Ghidra 12.1.2** (fresh build, `2026-06-05` release) using Ghidra's
headless analyzer + decompiler, targeting `ARM:LE:32:v8`. Every function in each
library was decompiled to C (`decompileCompleted()` succeeded for 100% of functions).

## Input libraries
| Library | Target | BuildID | Functions | Decompiled |
|---|---|---|---|---|
| `camera.vendor.exynos7870.so` | Android 29, ARM 32-bit | 77c360933d16fb54437960edb98a296f | 234 | 234 |
| `libexynoscamera.so`           | Android 27, ARM 32-bit | 82854895cdd3c106e1bfa16407d30c23 | 3954 | 3954 |
| `libexynoscamera3.so`          | Android 27, ARM 32-bit | 44a0100114538b5a1e50904b6811977e | 2758 | 2758 |

All three binaries are **stripped**, but Ghidra recovered real symbol names from the
`.gnu_debugdata` section, so nearly every function carries its original (often C++
mangled) name (e.g. `android::HAL_open_legacy`, `constructStaticInfo`,
`constructDefaultRequestSettings`, `translateControlMetaData`, `m_setDeviceInfo`).

## Output layout
Each library has its own directory:

```
libexynoscamera3.so/
├── ALL_functions.c        # single concatenated C file, all functions in address order
├── FUNCTIONS.csv          # name, address, signature, per-function filename
└── func_<Name>_<ADDR>.c   # one clean .c file per function (6946 total across all libs)
```