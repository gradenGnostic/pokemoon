// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00525150(uint32_t, uint32_t);
void FUN_00525154();
extern uint32_t DAT_00242D60;
extern "C" void Auto_00242d44(int32_t arg0) __asm__("Auto_00242d44");
extern "C" void Auto_00242d44(int32_t arg0) {
if (arg0 == 0) {
  FUN_00525154();
  return;
}
uint32_t a = (uint32_t)arg0;
uint32_t b = DAT_00242D60;
uint32_t a0 = a & 0xFFFFu;
uint32_t a1 = a >> 16;
uint32_t b0 = b & 0xFFFFu;
uint32_t b1 = b >> 16;
uint32_t p0 = a0 * b0;
uint32_t p1 = a0 * b1 + (p0 >> 16);
uint32_t p2 = a1 * b0 + (p1 & 0xFFFFu);
uint32_t lo = (p2 & 0xFFFFu) << 16 | (p0 & 0xFFFFu);
uint32_t hi = a1 * b1 + (p1 >> 16) + (p2 >> 16);
FUN_00525150(lo, hi);
}
