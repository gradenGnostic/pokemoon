// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_0018dfe8(void*);
void FUN_002feaa8(void*);
extern "C" void Auto_0018dfb8(void* arg0) __asm__("Auto_0018dfb8");
extern "C" void Auto_0018dfb8(void* arg0) {
void* r0 = FUN_0018dfe8(arg0);
if (r0 == 0) return;
r0 = (void*)((uint8_t*)r0 - 8);
void* r1 = *(void**)r0;
if (r1 == 0) {
    FUN_002feaa8(r0);
    return;
}
((void(*)(void*))r1)(r0);
}
