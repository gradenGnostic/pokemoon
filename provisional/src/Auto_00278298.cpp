// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* DAT_00278384;
extern void* DAT_00278388;
void FUN_002793b4(void);
void FUN_002791cc(void);
extern "C" void* Auto_00278298(uint32_t* arg0, const uint32_t* arg1) __asm__("Auto_00278298");
extern "C" void* Auto_00278298(uint32_t* arg0, const uint32_t* arg1) {
uint8_t* base = (uint8_t*)(uintptr_t)arg0[0];
if (base == 0) return DAT_00278384;
if (*(uint8_t*)(base + 1) >= 15u) return DAT_00278388;
uint32_t oldv = *(volatile uint32_t*)base;
uint32_t hi = (oldv >> 8) & 0xffu;
uint32_t lo = oldv & 0xffu;
uint32_t* dst = (uint32_t*)(base + (32u + (((lo + hi) % 15u) * 32u)));
dst[0] = arg1[0];
dst[1] = arg1[1];
dst[2] = arg1[2];
dst[3] = arg1[3];
dst[4] = arg1[4];
dst[5] = arg1[5];
dst[6] = arg1[6];
dst[7] = arg1[7];
uint32_t newv = (oldv & 0xffff00ffu) | (((hi + 1u) & 0xffu) << 8);
while (1) {
  base = (uint8_t*)(uintptr_t)arg0[0];
  if (*(volatile uint32_t*)base == oldv) {
    *(volatile uint32_t*)base = newv;
    break;
  }
  oldv = *(volatile uint32_t*)base;
  hi = (oldv >> 8) & 0xffu;
  newv = (oldv & 0xffff00ffu) | (((hi + 1u) & 0xffu) << 8);
}
if (((newv >> 8) & 0xffu) == 1u) {
  FUN_002793b4();
  FUN_002791cc();
}
return (void*)0;
}
