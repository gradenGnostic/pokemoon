// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* get_thread_pointer();
int32_t svc_0x32(uint32_t);
extern uint32_t DAT_002791a0;
extern "C" uint32_t Auto_0027916c(uint32_t* arg0, uint8_t arg1) __asm__("Auto_0027916c");
extern "C" uint32_t Auto_0027916c(uint32_t* arg0, uint8_t arg1) {
void* tp = get_thread_pointer(); uint8_t* t = (uint8_t*)tp; *(uint32_t*)(t + 0x80) = DAT_002791a0; uint8_t* r4 = t + 0x80; *(uint8_t*)(r4 + 0x4) = arg1; uint32_t handle = *arg0; uint32_t r0 = (uint32_t)svc_0x32(handle); if ((r0 & 0x80000000u) == 0u) { r0 = *(uint32_t*)(r4 + 0x4); } return r0;
}
