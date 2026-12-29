// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_00371b78;
uint32_t FUN_01082c4(uint32_t arg0, uint32_t arg1);
extern "C" uint32_t Auto_00371b30(uint32_t arg0, int32_t arg1) __asm__("Auto_00371b30");
extern "C" uint32_t Auto_00371b30(uint32_t arg0, int32_t arg1) {
uint32_t k;
uint64_t x;
uint64_t t;
uint64_t ak;
uint32_t out0;
uint32_t out1;
uint32_t carry;

k = DAT_00371b78;
x = (uint64_t)(uint32_t)arg1 * (uint64_t)k;
if (arg1 < 0) {
    x = x - ((uint64_t)k << 32);
}
t = x + (uint64_t)3u * (uint64_t)arg0;
ak = (uint64_t)arg0 * (uint64_t)k;
out0 = (uint32_t)(ak >> 32) + (uint32_t)t;
carry = (out0 < (uint32_t)(ak >> 32)) ? 1u : 0u;
out1 = (uint32_t)((uint64_t)(uint32_t)arg1 * 3u) + (uint32_t)(t >> 32) + carry;
return FUN_01082c4(out0, out1);
}
