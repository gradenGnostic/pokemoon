// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern int8_t* DAT_002579cc;
extern uint8_t* DAT_002579d0;
extern uint32_t DAT_002579d4;
extern uint8_t* DAT_002579d8;
extern uint32_t* DAT_002579dc;
extern uint32_t DAT_002579e0;
int32_t sub_00253c18(void* arg0, void* arg1);
void sub_00252274(int32_t arg0, uint32_t arg1, uint32_t* arg2, uint16_t arg3, void* arg4, uint32_t arg5);
extern "C" void Auto_00257928(int32_t arg0, uint32_t* arg1, uint16_t arg2, uint32_t arg3) __asm__("Auto_00257928");
extern "C" void Auto_00257928(int32_t arg0, uint32_t* arg1, uint16_t arg2, uint32_t arg3) {
int8_t* g0 = DAT_002579cc;
int8_t r2 = g0[arg0];
uint32_t r0 = arg3;
uint32_t r5 = 0;
if (r2 != 0) {
    uint8_t* g1 = DAT_002579d0;
    uint8_t r3 = g1[arg0];
    if (r3 == 0) {
        r0 = DAT_002579d4;
        return;
    }
}
uint8_t* g2 = DAT_002579d8;
uint32_t r3 = g2[arg0];
if (r3 & 1U) r5 |= 1U;
if (r3 & 2U) r5 |= 2U;
uint32_t r8 = (uint32_t)arg0 + 0x119cU;
if (r2 != 0) {
    uint32_t* g3 = DAT_002579dc;
    uint32_t g3val = g3[arg0];
    int32_t st = sub_00253c18((void*)(uintptr_t)g3val, (void*)(uintptr_t)r0);
    r0 = (uint32_t)st;
}
if (r0 == 0) {
    r0 = DAT_002579e0;
    return;
}
void* sp0 = (void*)(uintptr_t)r0;
uint32_t sp4 = r5;
sub_00252274(arg0, r8, arg1, arg2, sp0, sp4);
}
