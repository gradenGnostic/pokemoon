// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t f_00472550(uint32_t arg0, void* arg1);
uint32_t f_004aa728(uint32_t arg0);
uint32_t f_00357748(void);
uint32_t f_0040c1c4(uint32_t arg0, void* arg1, uint32_t arg2, uint32_t arg3);
uint32_t f_0046ada8(uint32_t arg0, uint8_t* arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5);
extern "C" uint32_t Auto_004698e0(uint32_t arg0, uint8_t* arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5) __asm__("Auto_004698e0");
extern "C" uint32_t Auto_004698e0(uint32_t arg0, uint8_t* arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5) {
uint8_t* v4;
uint32_t r;
uint32_t buf[4];
if (arg1[1] != 10) return arg4;
v4 = arg1 + 4;
if (v4[0] != 7) return arg4;
buf[0] = *(uint32_t*)(v4 + 0x24);
buf[2] = arg4;
buf[3] = arg5;
r = f_00472550(*(uint32_t*)(arg0 + 0x14), buf);
if (r == 0) return r;
r = f_004aa728(r);
if (r != 0) return r;
{
    float s16 = *(float*)(v4 + 0x24);
    uint32_t flag = 0;
    if ((arg2 | arg3) != 0) {
        uint32_t t = f_00357748();
        uint32_t tmp[4];
        *(float*)tmp = s16;
        tmp[2] = arg2;
        tmp[3] = arg3;
        if (f_0040c1c4(t, tmp, 0, 0) != 0) flag = 1;
    }
    return f_0046ada8(arg0, v4, flag, 0, arg2, arg3);
}
}
