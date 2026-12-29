// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_001074bc(uint32_t, uint32_t, uint32_t);
extern "C" void Auto_0035a6b0(uint8_t* arg0, uint32_t arg1, uint32_t arg2) __asm__("Auto_0035a6b0");
extern "C" void Auto_0035a6b0(uint8_t* arg0, uint32_t arg1, uint32_t arg2) {
uint8_t* r4 = arg0;
uint32_t r1cmp = arg1;
uint32_t r5 = arg2;
uint32_t r0 = *(uint32_t*)(r4 + 0x18);
if (r0 <= r1cmp) {
 FUN_001074bc(0, 0, 0);
}
uint32_t r2 = *(uint32_t*)(r4 + 0x18);
if (r2 == 0) {
 FUN_001074bc(0, 0, 0);
 return;
}
uint32_t* arr = (uint32_t*)*(void**)(r4 + 0x14);
uint32_t idx = 0;
while (idx < r2) {
 if (arr[idx] == 0) {
  arr[idx] = r5;
  return;
 }
 idx++;
}
FUN_001074bc(0, 0, 0);
}
