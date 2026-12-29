// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void fn_0010e7b4(void*, const void*, uint32_t);
extern "C" void Auto_0027e9a0(uint8_t* arg0, const uint8_t* arg1, uint32_t arg2) __asm__("Auto_0027e9a0");
extern "C" void Auto_0027e9a0(uint8_t* arg0, const uint8_t* arg1, uint32_t arg2) {
uint32_t count = *(uint32_t*)(arg0 + 0x14);
uint32_t offset = count & 0x3Fu;
uint32_t space;
*(uint32_t*)(arg0 + 0x14) = count + arg2;
space = 0x40u - offset;
if (space <= arg2) {
  fn_0010e7b4(arg0 + 0x18 + offset, arg1, space);
  ((void (*)(uint8_t*))(uintptr_t)*(uint32_t*)(*(uint8_t**)arg0 + 0x1Cu))(arg0);
  {
    uint32_t rem = arg2 - space;
    const uint8_t *p = arg1 + space;
    uint32_t blocks = rem >> 6;
    while ((int32_t)blocks > 0) {
      fn_0010e7b4(arg0 + 0x18, p, 0x40u);
      ((void (*)(uint8_t*))(uintptr_t)*(uint32_t*)(*(uint8_t**)arg0 + 0x1Cu))(arg0);
      p += 0x40;
      blocks--;
    }
    if ((rem & 0x3Fu) != 0) {
      fn_0010e7b4(arg0 + 0x18, p, rem & 0x3Fu);
    }
  }
} else {
  if (arg2 != 0) {
    fn_0010e7b4(arg0 + 0x18 + offset, arg1, arg2);
  }
}
}
