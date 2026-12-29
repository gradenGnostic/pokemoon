// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t C3;
extern uint32_t* G3;
uint8_t* get_thread_pointer();
uint32_t svc_0x32(uint32_t);
extern "C" uint32_t Auto_002621a4(uint8_t arg0) __asm__("Auto_002621a4");
extern "C" uint32_t Auto_002621a4(uint8_t arg0) {
uint8_t* tp = get_thread_pointer();
uint8_t* base = tp + 0x80;
*(uint32_t*)base = C3;
*(uint8_t*)(base + 4) = arg0;
uint32_t r0val = *G3;
uint32_t ret = svc_0x32(r0val);
if ((int32_t)ret >= 0) return *(uint32_t*)(base + 4);
return ret;
}
