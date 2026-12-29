// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t* arm_get_thread_local_region(void);
extern int32_t arm_svc_0x32(uint32_t);
extern "C" int32_t Auto_00106aa4(uint32_t* arg0) __asm__("Auto_00106aa4");
extern "C" int32_t Auto_00106aa4(uint32_t* arg0) {
uint8_t* t0 = arm_get_thread_local_region();
uint32_t* t1 = (uint32_t*)(t0 + 0x80);
t1[0] = 0x000B0000u;
uint32_t v0 = *(uint32_t*)(uintptr_t)(*(uint32_t*)(uintptr_t)0x00106ADCu);
int32_t r0 = arm_svc_0x32(v0);
if ((r0 & (int32_t)0x80000000u) == 0) {
  arg0[0] = t1[2];
  r0 = (int32_t)t1[1];
}
return r0;
}
