# Changes for Issue #20 — JustPrint: Debug

## File Modified
- `beginner/JustPrint.C`

## Changes Made
- Changed `int main()` to `int main(void)` to specify an explicit parameter list and resolve `-Wstrict-prototypes`.
- Added explicit `return 0;` to resolve `-Wmain-return-type` under strict C89.
- Added a trailing newline to `printf("LOL\n");` for clean terminal output.
- Added standard spacing in `#include <stdio.h>`.

## Verification
- Compiled with `gcc -x c -std=c89 -Wall -Wextra -pedantic beginner/JustPrint.C` with 0 warnings and 0 errors.
- Verified output prints `LOL`.
