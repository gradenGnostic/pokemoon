// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_0026156c;
extern uint32_t DAT_00261570;
void* get_thread_context(void);
uint32_t svc_0x32(uint32_t);
extern "C" uint32_t Auto_00261510(uint32_t* arg0, uint32_t arg1, uint8_t arg2, uint32_t arg3, int32_t arg4) __asm__("Auto_00261510");
extern "C" uint32_t Auto_00261510(uint32_t* arg0, uint32_t arg1, uint8_t arg2, uint32_t arg3, int32_t arg4) {
void* tls = get_thread_context();
uint32_t* ctx = (uint32_t*)((uint8_t*)tls + 0x80);
ctx[0] = DAT_0026156c;
*(uint8_t*)&ctx[1] = arg2;
ctx[2] = (uint32_t)arg4;
ctx[3] = DAT_00261570;
ctx[4] = arg1;
ctx[5] = ((uint32_t)arg4 << 14) | 2u;
ctx[6] = arg3;
uint32_t r0 = svc_0x32(*arg0);
if ((int32_t)r0 >= 0) r0 = ctx[1];
return r0;
}
