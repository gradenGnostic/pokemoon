// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* thread_pointer();
extern uint32_t* GLOBAL_0017026C;
int32_t svc_0x32(uint32_t);
extern "C" int32_t Auto_0017026c(uint32_t* arg0, uint32_t* arg1, uint32_t* arg2, uint32_t* arg3) __asm__("Auto_0017026c");
extern "C" int32_t Auto_0017026c(uint32_t* arg0, uint32_t* arg1, uint32_t* arg2, uint32_t* arg3) {
uint32_t* tp = static_cast<uint32_t*>(thread_pointer());
tp[32] = 0x00160000;
uint32_t r0 = *GLOBAL_0017026C;
int32_t ret = svc_0x32(r0);
if (ret < 0) return ret;
arg0[0] = tp[34];
arg1[0] = tp[35];
arg2[0] = tp[36];
arg3[0] = tp[37];
return static_cast<int32_t>(tp[33]);
}
