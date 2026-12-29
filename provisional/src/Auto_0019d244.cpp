// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* FUN_0019d274(void* arg0);
extern void* FUN_002feaa8(void* arg0);
extern "C" void* Auto_0019d244(void* arg0) __asm__("Auto_0019d244");
extern "C" void* Auto_0019d244(void* arg0) {
void* p = FUN_0019d274(arg0);
if (p == 0) return p;
uint8_t* q = (uint8_t*)p - 8;
uint32_t fn = *(uint32_t*)q;
if (fn != 0) return ((void* (*)(void*))(uintptr_t)fn)((void*)q);
return FUN_002feaa8((void*)q);
}
