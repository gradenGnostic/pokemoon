// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_00265190;
void* get_thread_context(void);
uint32_t svc_0x32(uint32_t);
extern "C" uint32_t Auto_00265138(uint32_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint8_t arg5, uint32_t arg6, int32_t arg7) __asm__("Auto_00265138");
extern "C" uint32_t Auto_00265138(uint32_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint8_t arg5, uint32_t arg6, int32_t arg7) {
void* tls = get_thread_context();
uint32_t* ctx = (uint32_t*)((uint8_t*)tls + 0x80);
ctx[0] = DAT_00265190;
ctx[1] = arg2;
ctx[2] = arg3;
ctx[3] = arg4;
*(uint8_t*)&ctx[4] = arg5;
ctx[5] = (uint32_t)arg7;
ctx[6] = ((uint32_t)arg7 << 4) | 12u;
ctx[7] = arg6;
uint32_t r0 = svc_0x32(*arg0);
if ((int32_t)r0 >= 0) r0 = ctx[1];
return r0;
}
