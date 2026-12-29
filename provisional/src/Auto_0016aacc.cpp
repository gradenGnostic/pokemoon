// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_thread_ptr(void);
uint32_t svc_0x32(uint32_t);
extern "C" uint32_t Auto_0016aacc(uint32_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6) __asm__("Auto_0016aacc");
extern "C" uint32_t Auto_0016aacc(uint32_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6) {
void* tp = FUN_thread_ptr();
uint32_t* p = (uint32_t*)((uint8_t*)tp + 0x80);
p[0] = *(const uint32_t*)0x0016AB18;
p[1] = arg1;
p[2] = arg2;
p[3] = arg3;
p[4] = arg4;
p[5] = arg6;
p[6] = (arg6 << 14) | 2;
p[7] = arg5;
uint32_t r = svc_0x32(*arg0);
if ((int32_t)r >= 0) return p[1];
return r;
}
