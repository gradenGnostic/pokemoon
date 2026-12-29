// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void svc_0x28(uint32_t* out_r0, uint32_t* out_r1);
extern "C" void* Auto_003732fc(void* arg0, uint32_t arg1) __asm__("Auto_003732fc");
extern "C" void* Auto_003732fc(void* arg0, uint32_t arg1) {
uint32_t lo;
uint32_t hi;
svc_0x28(&lo, &hi);
((uint32_t*)arg0)[0] = lo;
((uint32_t*)arg0)[1] = hi;
return arg0;
}
