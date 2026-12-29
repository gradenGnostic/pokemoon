// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void FUN_002806b8(void* arg0);
extern "C" void Auto_0027f570(void* arg0, uint32_t* arg1) __asm__("Auto_0027f570");
extern "C" void Auto_0027f570(void* arg0, uint32_t* arg1) {
uint32_t i;
uint32_t v;
FUN_002806b8(arg0);
for (i = 0; i < 5; i++) {
    v = *(uint32_t*)((uint8_t*)arg0 + 0x50 + i * 4);
    *(uint32_t*)((uint8_t*)arg1 + i * 4) = ((v & 0x000000FFu) << 24) | ((v & 0x0000FF00u) << 8) | ((v & 0x00FF0000u) >> 8) | ((v & 0xFF000000u) >> 24);
}
}
