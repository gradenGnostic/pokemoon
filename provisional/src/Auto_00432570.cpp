// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void f_00432194(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5);
uint32_t f_004920c4(void* arg0, uint32_t arg1);
uint32_t f_0049255c(void* arg0);
uint32_t f_00492d4c(void* arg0, uint32_t arg1);
extern "C" uint32_t Auto_00432570(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, float arg4) __asm__("Auto_00432570");
extern "C" uint32_t Auto_00432570(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, float arg4) {
uint32_t v0 = f_0049255c(arg0);
uint32_t bits = 0;
{
    float _fv = arg4;
    const uint8_t* _s = (const uint8_t*)&_fv;
    uint8_t* _d = (uint8_t*)&bits;
    _d[0] = _s[0];
    _d[1] = _s[1];
    _d[2] = _s[2];
    _d[3] = _s[3];
}
uint32_t flag;
if (f_00492d4c(arg0, 2) != 0) {
    flag = 0;
} else {
    flag = 1;
}
f_00432194(arg0, arg1, arg2, arg3, bits, flag);
return f_004920c4(arg0, v0);
}
