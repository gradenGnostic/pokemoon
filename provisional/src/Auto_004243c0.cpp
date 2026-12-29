// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_004243c0(uint8_t* arg0) __asm__("Auto_004243c0");
extern "C" void Auto_004243c0(uint8_t* arg0) {
uint8_t* p = *(uint8_t**)(arg0 + 0x20);
if (p) {
    uint32_t* vt = *(uint32_t**)p;
    ((void (*)(void*))vt[1])((void*)p);
}
*(uint8_t**)(arg0 + 0x20) = (uint8_t*)0;
}
