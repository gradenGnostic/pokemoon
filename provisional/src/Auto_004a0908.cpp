// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint64_t FUN_00011738c(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint64_t Auto_004a0908(uint32_t* arg0) __asm__("Auto_004a0908");
extern "C" uint64_t Auto_004a0908(uint32_t* arg0) {
uint32_t low = arg0[0];
int32_t high = (int32_t)arg0[1];
uint32_t denom = *(const uint32_t*)(uintptr_t)0x004A093C;
uint32_t adjust = *(const uint32_t*)(uintptr_t)0x004A0940;
if (high >= 0) {
  return FUN_00011738c(low, (uint32_t)high, denom, 0u);
}
uint32_t new_low = low + adjust;
uint32_t borrow = (new_low < low) ? 1u : 0u;
uint32_t new_high = (uint32_t)high - borrow;
return FUN_00011738c(new_low, new_high, denom, 0u);
}
