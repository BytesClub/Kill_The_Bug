# Changes for Issue #22 — HelloYou: DEBUG

## File Modified
- `beginner/HelloYou.C`

## Changes Made
- Changed `void main(void)` to `int main(void)` on line 3 so `return 0;` is valid standard C.
- Initialized `char name[30]` to `""` on line 5 to avoid undefined behavior from printing an uninitialized buffer.
- Changed `printf("Hello %s", &name);` to `printf("Hello %s", name);` on line 8 to pass `char *` instead of `char (*)[30]`.

## Verification
- Compiled with `gcc -x c -Wall -Wextra beginner/HelloYou.C` with 0 warnings and 0 errors.
