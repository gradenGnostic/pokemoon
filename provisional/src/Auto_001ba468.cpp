// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_001ba498(void* arg0);
void* FUN_002feaa8(void* arg0);
extern "C" void* Auto_001ba468(void* arg0) __asm__("Auto_001ba468");
extern "C" void* Auto_001ba468(void* arg0) {
uint8_t* v0 = (uint8_t*)FUN_001ba498(arg0);
if (v0 == 0) return (void*)0;
v0 = v0 - 8;
uint32_t fn = *(uint32_t*)v0;
if (fn == 0) return FUN_002feaa8((void*)v0);
return ((void* (*)(void*))(uintptr_t)fn)((void*)v0);
}
