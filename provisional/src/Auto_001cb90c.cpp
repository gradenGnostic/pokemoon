// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t* DAT_001cb954;
extern "C" void Auto_001cb90c(uint32_t* arg0, uint32_t arg1) __asm__("Auto_001cb90c");
extern "C" void Auto_001cb90c(uint32_t* arg0, uint32_t arg1) {
uint32_t* r4 = arg0;
uint8_t* r5 = (uint8_t*)arg0 + 0x105c;
uint32_t* vtbl = (uint32_t*)(uintptr_t)*(uint32_t*)r5;
void (*f2)(void*) = (void(*)(void*))(uintptr_t)vtbl[2];
f2(r5);
*((uint8_t*)arg0 + 0xc) = 1;
*(uint32_t*)(DAT_001cb954 + (uintptr_t)arg0) = arg1;
vtbl = (uint32_t*)(uintptr_t)*(uint32_t*)r5;
void (*f3)(void*) = (void(*)(void*))(uintptr_t)vtbl[3];
f3(r5);
}
