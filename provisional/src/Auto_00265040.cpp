// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_00265090;
void* get_thread_context(void);
uint32_t svc_0x32(uint32_t);
extern "C" uint32_t Auto_00265040(uint32_t* arg0, uint32_t arg1, int32_t arg2, uint8_t arg3, uint8_t arg4) __asm__("Auto_00265040");
extern "C" uint32_t Auto_00265040(uint32_t* arg0, uint32_t arg1, int32_t arg2, uint8_t arg3, uint8_t arg4) {
void* tls = get_thread_context();
uint32_t* ctx = (uint32_t*)((uint8_t*)tls + 0x80);
ctx[0] = DAT_00265090;
ctx[1] = (uint32_t)arg2;
*(uint8_t*)&ctx[2] = (uint8_t)arg3;
*(uint8_t*)&ctx[3] = (uint8_t)arg4;
ctx[4] = ((uint32_t)arg2 << 4) | 10u;
ctx[5] = arg1;
uint32_t r0 = svc_0x32(*arg0);
if ((int32_t)r0 >= 0) r0 = ctx[1];
return r0;
}
