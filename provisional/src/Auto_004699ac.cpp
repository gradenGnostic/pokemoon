// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t f_00465cf8(void* arg0);
uint32_t f_00357748(void);
uint32_t f_0040c1c4(uint32_t arg0, void* arg1, uint32_t arg2, uint32_t arg3);
uint32_t f_0046ada8(uint32_t arg0, uint8_t* arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5);
uint32_t f_00472d50(uint32_t arg0, uint32_t arg1);
extern "C" uint32_t Auto_004699ac(uint32_t arg0, uint8_t* arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_004699ac");
extern "C" uint32_t Auto_004699ac(uint32_t arg0, uint8_t* arg1, uint32_t arg2, uint32_t arg3) {
uint8_t* v4;
uint32_t r;
uint32_t stk[4];
if (arg1[1] != 10) return (uint32_t)arg1[1];
v4 = arg1 + 4;
if (v4[0] != 7) return (uint32_t)v4[0];
stk[0] = *(uint32_t*)(v4 + 0x24);
stk[1] = arg2;
*(float*)(stk + 2) = *(float*)(v4 + 0x28);
stk[3] = *(uint32_t*)(v4 + 0x2c);
r = f_00465cf8(stk);
if (r != 0) return r;
{
    float s16 = *(float*)(v4 + 0x24);
    uint32_t flag = 0;
    if ((arg2 | arg3) != 0) {
        uint32_t t = f_00357748();
        *(float*)stk = s16;
        stk[2] = arg2;
        stk[3] = arg3;
        if (f_0040c1c4(t, stk, 0, 0) != 0) flag = 1;
    }
    r = f_0046ada8(arg0, v4, flag, 1, arg2, arg3);
    if (r == 0) return r;
    return f_00472d50(r, 0);
}
}
