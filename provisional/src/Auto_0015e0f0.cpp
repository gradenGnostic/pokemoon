// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_0015e128;
extern "C" uint32_t* Auto_0015e0f0(uint32_t* arg0) __asm__("Auto_0015e0f0");
extern "C" uint32_t* Auto_0015e0f0(uint32_t* arg0) {
uint32_t* r4 = arg0;
uint32_t* r0 = *(uint32_t**)((uint8_t*)r4 + 0x10);
uint32_t r1 = DAT_0015e128;
*r4 = r1;
if (r0 != 0) {
    uint32_t* vtbl = *(uint32_t**)(void*)r0;
    void (*fn)(void*) = (void(*)(void*))(uintptr_t)vtbl[1];
    fn((void*)r0);
    *(uint32_t**)((uint8_t*)r4 + 0x10) = 0;
}
return r4;
}
