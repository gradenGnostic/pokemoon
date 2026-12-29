// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t* Auto_00230aa0(uint32_t* arg0) __asm__("Auto_00230aa0");
extern "C" uint32_t* Auto_00230aa0(uint32_t* arg0) {
uint32_t* r4 = arg0;
uintptr_t r0 = *(uintptr_t*)((uint8_t*)r4 + 8);
*(uintptr_t*)r4 = *(uintptr_t*)(uintptr_t)0x00230B00;
if (r0 != 0) {
    uintptr_t vt = *(uintptr_t*)r0;
    ((void (*)(void*))*(uintptr_t*)(vt + 4))((void*)r0);
}
r0 = *(uintptr_t*)((uint8_t*)r4 + 4);
if (r0 != 0) {
    uintptr_t vt = *(uintptr_t*)r0;
    ((void (*)(void*))*(uintptr_t*)(vt + 4))((void*)r0);
}
r0 = *(uintptr_t*)((uint8_t*)r4 + 0xC);
if (r0 != 0) {
    uintptr_t vt = *(uintptr_t*)r0;
    ((void (*)(void*))*(uintptr_t*)(vt + 4))((void*)r0);
}
return r4;
}
