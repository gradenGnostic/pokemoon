// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void kernel_svc_0x23(uint32_t value);
extern "C" void* Auto_0016a314(void* arg0) __asm__("Auto_0016a314");
extern "C" void* Auto_0016a314(void* arg0) {
uint32_t* slot = (uint32_t*)((uint8_t*)arg0 + 4);
if (*slot != 0) {
    kernel_svc_0x23(*slot);
    *slot = 0;
}
return arg0;
}
