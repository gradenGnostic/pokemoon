// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t C6;
uint8_t* get_thread_pointer();
uint32_t svc_0x32(uint32_t);
extern "C" uint32_t Auto_002666f0(uint32_t* arg0, uint32_t arg1, int32_t arg2, uint8_t arg3) __asm__("Auto_002666f0");
extern "C" uint32_t Auto_002666f0(uint32_t* arg0, uint32_t arg1, int32_t arg2, uint8_t arg3) {
uint8_t* tp = get_thread_pointer();
uint8_t* base = tp + 0x80;
*(uint32_t*)base = C6;
*(uint32_t*)(base + 4) = (uint32_t)arg2;
*(uint8_t*)(base + 8) = arg3;
uint32_t r2 = 0xa | ((uint32_t)arg2 << 4);
*(uint32_t*)(base + 16) = arg1;
*(uint32_t*)(base + 12) = r2;
uint32_t r0val = *arg0;
uint32_t ret = svc_0x32(r0val);
if ((int32_t)ret >= 0) return *(uint32_t*)(base + 4);
return ret;
}
