// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00110260(uint32_t* arg0, const uint32_t* arg1, int32_t arg2, uint32_t arg3) __asm__("Auto_00110260");
extern "C" void Auto_00110260(uint32_t* arg0, const uint32_t* arg1, int32_t arg2, uint32_t arg3) {
uint32_t* dest = arg0;
const uint32_t* src = arg1;
int32_t count = arg2;
uint32_t mult = arg3;
if (count <= 0) return;
uint32_t carry = 0;
for (int32_t i = 0; i < count; ++i) {
  uint64_t acc = (uint64_t)carry + dest[i] + (uint64_t)mult * src[i];
  dest[i] = (uint32_t)acc;
  carry = (uint32_t)(acc >> 32);
}
}
