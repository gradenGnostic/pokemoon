// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00181118(void* arg0);
void* FUN_002feaa8(void* arg0);
extern "C" void* Auto_001810e8(void* arg0) __asm__("Auto_001810e8");
extern "C" void* Auto_001810e8(void* arg0) {
void* r = FUN_00181118(arg0);
if (r == 0) return (void*)0;
uint8_t* p = (uint8_t*)r - 8;
uintptr_t fn = (uintptr_t)*(uint32_t*)p;
if (fn == 0) return FUN_002feaa8((void*)p);
return ((void* (*)(void*))(uintptr_t)fn)((void*)p);
}
