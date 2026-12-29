// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0016fc88(uint8_t, void*, void*, void*, void*);
uint32_t FUN_001700d4(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
void FUN_00105b38(uint32_t, uintptr_t);
extern "C" uint32_t Auto_0016f658(uint8_t arg0) __asm__("Auto_0016f658");
extern "C" uint32_t Auto_0016f658(uint8_t arg0) {
uint32_t blk[8] = {0,0,0,0,0,0,0,0};
void* g1 = *(void**)0x0016F70C;
uint32_t g2 = *(uint32_t*)0x0016F708;
uint8_t b = g1 ? *(uint8_t*)((uint8_t*)g1 + 1) : 0;
FUN_0016fc88(b, &blk[2], &blk[0], &blk[4], &blk[6]);
uint32_t r1v = blk[1];
uint32_t r8 = blk[2];
uint32_t sb = blk[3];
uint32_t res = FUN_001700d4(arg0, r1v, g2, 0, r8, sb);
if ((int32_t)res < 0) {
  uint32_t t = ((uint32_t)res >> 27) - 0x20;
  if (t != (uint32_t)-7) {
    uint32_t gc = *(uint32_t*)0x0016F710;
    if (res != gc) FUN_00105b38(res, (uintptr_t)0x0016F6F4);
  }
}
if (g1) *(uint32_t*)((uint8_t*)g1 + 4) = 0;
return res;
}
