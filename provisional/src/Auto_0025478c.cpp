// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* DAT_00254818;
extern uint8_t* DAT_0025481c;
extern int32_t DAT_00254820;
void FUN_002585d0(void*);
void FUN_0025865c(void*);
extern "C" void Auto_0025478c(void* arg0, uint32_t arg1) __asm__("Auto_0025478c");
extern "C" void Auto_0025478c(void* arg0, uint32_t arg1) {
uintptr_t r4 = (uintptr_t)arg0;
void* r6 = DAT_00254818;
*(uint8_t*)(r4 + 0x3EF0U) = (uint8_t)arg1;
FUN_002585d0(r6);
if (arg1 > 1U) {
 uint8_t* g = DAT_0025481c;
 uint32_t r1 = arg1 - 2U;
 uint8_t r2 = g[r4];
 uintptr_t r0 = r4 + 0x2E00U;
 if (r2 == 1U) {
  uint32_t r2v = *(uint16_t*)(r0 + 0xC8U);
  uint32_t p = r2v * r1;
  p += p >> 31;
  r1 = r2v + (uint32_t)((int32_t)p >> 1);
  *(uint16_t*)(r0 + 0xCAU) = (uint16_t)r1;
 } else if (r2 == 2U) {
  uint32_t r2v = *(uint16_t*)(r0 + 0xC8U);
  uint32_t p = r2v * r1;
  int32_t high = (int32_t)(((int64_t)DAT_00254820 * (int64_t)(int32_t)p) >> 32);
  r1 = (uint32_t)(high - (high >> 31));
  r1 += r2v;
  *(uint16_t*)(r0 + 0xCAU) = (uint16_t)r1;
 }
}
FUN_0025865c(r6);
}
