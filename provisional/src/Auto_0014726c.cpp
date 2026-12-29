// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_00147348;
extern uint32_t DAT_0014734c;
void FUN_00146874(uint32_t arg0);
void FUN_00148938(uint32_t arg0);
void FUN_00147128(uint32_t arg0);
void FUN_00147224(uint32_t arg0);
uint32_t FUN_001466cc(uint32_t arg0, uint32_t arg1, uint32_t arg2);
uint32_t FUN_001463c8(uint32_t arg0, uint32_t arg1);
extern "C" uint32_t Auto_0014726c(uint32_t* arg0, uint32_t* arg1, uint32_t arg2) __asm__("Auto_0014726c");
extern "C" uint32_t Auto_0014726c(uint32_t* arg0, uint32_t* arg1, uint32_t arg2) {
uint32_t r5;
uint32_t r7;
uint32_t r0;
r5 = 0u;
if (arg1 == 0) {
    r5 = DAT_00147348;
    return r5;
}
r0 = arg1[1];
r7 = arg1[2];
if (r0 != 0u) {
    FUN_00146874(r0);
}
if ((arg1[4] & 0x1000u) == 0u) {
    if (arg1[5] != 0u) {
        FUN_00148938(arg1[5]);
    }
}
FUN_00147128(arg1[0]);
arg1[0] = 0u;
arg1[1] = 0u;
arg1[2] = 0u;
arg1[3] = 0u;
arg1[4] = 0u;
arg1[5] = 0u;
FUN_00147224(arg0[0]);
arg1[0] = arg0[0];
arg1[2] = r7;
r0 = FUN_001466cc(0u, arg0[1], 0x20u);
arg1[1] = r0;
if (r0 == 0u) {
    r5 = DAT_0014734c;
    return r5;
}
if (arg2 == 0u) {
    if (FUN_001463c8(r0, 0x20u) != 0u) {
        r5 = DAT_0014734c;
        return r5;
    }
}
arg1[4] = arg1[4] | 0x1000u;
arg1[5] = arg0[5];
return r5;
}
