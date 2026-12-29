// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t C5;
extern uint32_t* G5;
uint8_t* get_thread_pointer();
uint32_t svc_0x32(uint32_t);
extern "C" uint32_t Auto_002622f4(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint16_t arg3, uint16_t arg4) __asm__("Auto_002622f4");
extern "C" uint32_t Auto_002622f4(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint16_t arg3, uint16_t arg4) {
uint8_t* tp = get_thread_pointer();
uint8_t* base = tp + 0x80;
*(uint32_t*)base = C5;
*(uint32_t*)(base + 4) = arg1;
*(uint32_t*)(base + 8) = arg2;
*(uint16_t*)(base + 12) = arg3;
*(uint16_t*)(base + 16) = arg4;
*(uint32_t*)(base + 24) = arg0;
*(uint32_t*)(base + 20) = 0;
uint32_t r0val = *G5;
uint32_t ret = svc_0x32(r0val);
if ((int32_t)ret >= 0) return *(uint32_t*)(base + 4);
return ret;
}
