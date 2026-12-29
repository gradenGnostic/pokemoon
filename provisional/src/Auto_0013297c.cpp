// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern const uint8_t T1_0013297c[32];
extern const uint8_t T2_0013297c[256];
uint32_t sub_00133868(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3);
uint32_t sub_00131d8c(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5);
uint32_t sub_00131dac(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5);
extern "C" uint32_t Auto_0013297c(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_0013297c");
extern "C" uint32_t Auto_0013297c(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3) {
uint32_t r6 = arg3 >> 27;
uint8_t idx = T1_0013297c[r6];
uint8_t sh = T2_0013297c[idx];
arg3 <<= sh;
arg2 -= sh;
if ((int32_t)arg2 < 0) sub_00133868(arg0, arg1, arg2, arg3);
/* idx-to-case mapping inferred from block order; table data not provided. */
if (idx == 0) {
    uint32_t* p = (uint32_t*)((uint8_t*)arg0 + 0x3bc);
    /* ASM also pushes a custom frame before tail-branching to 0x131dac. */
    return sub_00131dac(arg0, arg1, arg2, arg3, p[0], p[1]);
}
if (idx == 1) return sub_00131d8c(arg0, arg1, arg2, arg3, 4u, 4u);
if (idx == 2) return sub_00131d8c(arg0, arg1, arg2, arg3, 8u, 4u);
if (idx == 3) return sub_00131d8c(arg0, arg1, arg2, arg3, 12u, 4u);
return sub_00131d8c(arg0, arg1, arg2, arg3, 16u, 4u);
}
