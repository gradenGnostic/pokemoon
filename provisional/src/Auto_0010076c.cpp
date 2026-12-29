// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t* FUN_0x002fe6f4();
int32_t FUN_0x00100f5e(uint16_t);
uint32_t FUN_0x001019f8(uint16_t*, int32_t*, uint32_t);
extern "C" uint32_t Auto_0010076c(uint16_t* arg0, int32_t* arg1, uint32_t arg2) __asm__("Auto_0010076c");
extern "C" uint32_t Auto_0010076c(uint16_t* arg0, int32_t* arg1, uint32_t arg2) {
int32_t* errno_loc = FUN_0x002fe6f4();
int32_t old_errno = *errno_loc;
uint16_t* cur = arg0;
uint32_t flags = 0;
uint16_t ch;
while (true) {
  ch = *cur;
  ++cur;
  if (ch == 0) break;
  if (FUN_0x00100f5e(ch) == 0) break;
}
if (ch == 0x2Bu) {
} else if (ch == 0x2Du) {
  flags |= 0x00000400u;
} else {
  --cur;
}
*errno_loc = 0;
uint32_t result = FUN_0x001019f8(cur, arg1, arg2);
if (arg1 != 0) {
  if ((uintptr_t)(uint32_t)*arg1 == (uintptr_t)cur) *arg1 = (int32_t)(uintptr_t)arg0;
}
if (*errno_loc != 2) {
  *errno_loc = old_errno;
  if (flags & 0x00000400u) return -result;
  return result;
}
return result;
}
