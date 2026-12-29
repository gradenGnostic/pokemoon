// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* get_thread_pointer(void);
uint32_t svc_0x32(uint32_t);
extern "C" uint32_t Auto_002624f0() __asm__("Auto_002624f0");
extern "C" uint32_t Auto_002624f0() {
uint32_t* tp = (uint32_t*)get_thread_pointer();
tp = (uint32_t*)((uint8_t*)tp + 0x80);
tp[0] = 0x002B0000u;
uint32_t r0 = *(uint32_t*)*(uint32_t*)0x0026251C;
r0 = svc_0x32(r0);
if ((r0 & 0x80000000u) == 0u) {
    r0 = tp[1];
}
return r0;
}
