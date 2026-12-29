// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_001ca108;
extern uint32_t DAT_001ca10c;
void FUN_002feaa8(void*);
extern "C" void Auto_001ca09c(uint32_t* arg0) __asm__("Auto_001ca09c");
extern "C" void Auto_001ca09c(uint32_t* arg0) {
uint32_t* r4 = arg0;
uintptr_t r5 = (uintptr_t)DAT_001ca108;
*r4 = DAT_001ca10c;
uint32_t r0 = *(uint32_t*)((uint8_t*)r5 + 0xf4);
if (r0 != 0) {
    void* o = (void*)(uintptr_t)r0;
    uint32_t vp = *(uint32_t*)o;
    uint32_t fn = *(uint32_t*)((uint8_t*)(uintptr_t)vp + 4);
    ((void (*)(void*))(uintptr_t)fn)(o);
    *(uint32_t*)((uint8_t*)r5 + 0xf4) = 0;
}
r0 = *(uint32_t*)((uint8_t*)r5 + 0x48);
if (r0 != 0) {
    void* o = (void*)(uintptr_t)r0;
    uint32_t vp = *(uint32_t*)o;
    uint32_t fn = *(uint32_t*)((uint8_t*)(uintptr_t)vp + 4);
    ((void (*)(void*))(uintptr_t)fn)(o);
}
uint8_t* base = (uint8_t*)r4 - 8;
uint32_t f = *(uint32_t*)base;
if (f != 0) {
    ((void (*)(void*))(uintptr_t)f)((void*)base);
} else {
    FUN_002feaa8((void*)base);
}
}
