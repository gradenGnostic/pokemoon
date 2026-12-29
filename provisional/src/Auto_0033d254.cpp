// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0033d7c8(void*, uint32_t);
extern "C" int32_t Auto_0033d254(void* arg0, uint32_t arg1) __asm__("Auto_0033d254");
extern "C" int32_t Auto_0033d254(void* arg0, uint32_t arg1) {
uint32_t u = arg1;
uint32_t r3 = (u & 0x3FC00u) >> 10;
uint32_t r2 = u & 0x3FFu;
uint32_t lr = *(uint32_t*)(uintptr_t)0x33D344;
uint32_t ip = *(uint32_t*)(uintptr_t)0x33D348;
uint32_t C = *(uint32_t*)(uintptr_t)0x33D34C;
if (r3 == 0x11u) {
  if (r2 >= 0x64u && r2 <= 0xB3u) {
    if (r2 >= 0x82u) {
      return 3;
    }
    return 2;
  }
  if (r2 >= 0x154u && r2 < 0x168u) {
    return 7;
  }
  if (r2 >= 0x168u && r2 <= lr) {
    return 4;
  }
  if (r2 >= ip && r2 < 0x190u) {
    return 9;
  }
  if (r2 >= 0xE6u && r2 < 0x154u) {
    if (r2 < 0x104u) {
      return 6;
    }
    if (r2 < 0x118u) {
      return 6;
    }
    if (r2 <= C) {
      return 5;
    }
    return 6;
  }
}
FUN_0033d7c8(arg0, arg1);
return 11;
}
