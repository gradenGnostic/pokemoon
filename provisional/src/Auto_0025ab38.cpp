// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t sub_0025aa14(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6);
extern uint32_t sub_0025ae80(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);
extern void sub_0025ac00(void* arg0);
extern "C" uint32_t Auto_0025ab38(void* arg0, const void* arg1, uint32_t arg2, uint32_t arg3, const void* arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7) __asm__("Auto_0025ab38");
extern "C" uint32_t Auto_0025ab38(void* arg0, const void* arg1, uint32_t arg2, uint32_t arg3, const void* arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7) {
const uint8_t* in = (const uint8_t*)arg1;
uint32_t r = sub_0025aa14(arg0, arg5, arg6, *(const uint32_t*)(in + 0), *(const uint32_t*)(in + 4), *(const uint32_t*)(in + 8), arg7);
if (((int32_t)r) < 0) return r;
*(uint32_t*)((uint8_t*)arg0 + 0x20) = arg2;
*(uint32_t*)((uint8_t*)arg0 + 0x24) = arg3;
if (arg4 == 0) return 0;
const uint32_t* p = (const uint32_t*)arg4;
uint32_t r2 = sub_0025ae80(arg0, p[0], p[1], p[2]);
if (((int32_t)r2) < 0) {
    sub_0025ac00(arg0);
    return r2;
}
return 0;
}
