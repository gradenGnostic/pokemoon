// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern const uint32_t CONST_00100188;
uint32_t FUN_002FE2B6(uint32_t, void*, void*, uint32_t);
uint32_t FUN_002FE2DC(uint32_t, void*, void*, uint32_t);
extern "C" uint32_t Auto_00100188(int32_t arg0, int32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_00100188");
extern "C" uint32_t Auto_00100188(int32_t arg0, int32_t arg1, uint32_t arg2, uint32_t arg3) {
uint32_t slot[4] = { (uint32_t)arg0, (uint32_t)arg1, arg2, arg3 };
struct { uint32_t f0; uint32_t f1; } block;
block.f0 = (uint32_t)arg0;
block.f1 = (arg1 == 0) ? (uint32_t)arg0 : (uint32_t)arg0 + (uint32_t)arg1 - 1u;
uint32_t result = FUN_002FE2B6(arg2, &block, slot, CONST_00100188);
if (arg1 != 0) {
    FUN_002FE2DC(0u, &block, slot, CONST_00100188);
}
return result;
}
