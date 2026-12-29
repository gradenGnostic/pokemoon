// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_002614e0;
extern uint32_t DAT_002614e4;
void* get_thread_context(void);
uint32_t svc_0x32(uint32_t);
extern "C" uint32_t Auto_00261494(uint32_t* arg0, uint32_t arg1, uint32_t arg2, int32_t arg3) __asm__("Auto_00261494");
extern "C" uint32_t Auto_00261494(uint32_t* arg0, uint32_t arg1, uint32_t arg2, int32_t arg3) {
void* tls = get_thread_context();
uint32_t* ctx = (uint32_t*)((uint8_t*)tls + 0x80);
ctx[0] = DAT_002614e0;
ctx[1] = (uint32_t)arg3;
ctx[2] = DAT_002614e4;
ctx[3] = arg1;
ctx[4] = ((uint32_t)arg3 << 14) | 2u;
ctx[5] = arg2;
uint32_t r0 = svc_0x32(*arg0);
if ((int32_t)r0 >= 0) r0 = ctx[1];
return r0;
}
