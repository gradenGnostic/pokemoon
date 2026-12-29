// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_00167a4c(void* arg0, void* arg1, void* arg2, uint32_t arg3);
void FUN_00105b38(uint32_t arg0, uint32_t arg1, uint32_t arg2);
extern "C" uint64_t Auto_004b2404(uint32_t arg0) __asm__("Auto_004b2404");
extern "C" uint64_t Auto_004b2404(uint32_t arg0) {
uintptr_t base = arg0 - 4;
uintptr_t obj = (uintptr_t)*(uint32_t*)(void*)base;
if (((int32_t (*)(uintptr_t))*(uint32_t*)(void*)(obj + 0x10))(base) == 0) {
  return 0;
}
obj = (uintptr_t)*(uint32_t*)(void*)base;
if (((int32_t (*)(uintptr_t))*(uint32_t*)(void*)(obj + 0x10))(base) == 0) {
  return 0;
}
uint32_t words[3] = {0, 0, 0};
uint32_t dest[3] = {0, 0, 0};
int32_t status = FUN_00167a4c((void*)dest, (void*)words, (void*)&words[2], 0xF0000001u);
if (status < 0) {
  uint32_t hi_bit = ((uint32_t)status >> 31);
  if (hi_bit != 0) {
    FUN_00105b38((uint32_t)status, 0, hi_bit);
  }
  return 0;
}
uint32_t lo = words[0];
uint32_t hi64 = words[1];
uint32_t val = words[2];
uint64_t prod = (uint64_t)lo * (uint64_t)val;
uint32_t out_hi = (uint32_t)(hi64 * val + (uint32_t)(prod >> 32));
if ((int32_t)val < 0) {
  out_hi = (uint32_t)(out_hi - lo);
}
return ((uint64_t)out_hi << 32) | (uint32_t)prod;
}
