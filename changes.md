# Changes for Issue #21 — HelloYou: TODO

## File Modified
- `beginner/HelloYou.C`

## Changes Made
- Added `#include <string.h>` for `strcspn`.
- Changed `void main(void)` to `int main(void)` so `return 0;` is valid standard C.
- Completed the TODO by reading user input safely with `fgets(name, sizeof(name), stdin)` and checking for input failure.
- Stripped the trailing newline character with `strcspn(name, "\n")`.
- Fixed `printf("Hello %s", &name);` to `printf("Hello %s\n", name);` to pass `char *` instead of `char (*)[30]`.

## Verification
- Compiled with `gcc -x c -Wall -Wextra beginner/HelloYou.C` with 0 warnings and 0 errors.
- Tested with input `Dhairya` → prints `Enter your name: Hello Dhairya`.
