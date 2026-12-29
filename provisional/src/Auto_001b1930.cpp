// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_001b1960(void* arg0);
void* FUN_002feaa8(void* arg0);
extern "C" void* Auto_001b1930(void* arg0) __asm__("Auto_001b1930");
extern "C" void* Auto_001b1930(void* arg0) {
void* r0v = FUN_001b1960(arg0);
if (r0v == 0) return (void*)0;
uint8_t* base = (uint8_t*)r0v - 8;
uint32_t fn = *(uint32_t*)base;
if (fn == 0) return FUN_002feaa8(base);
return ((void* (*)(void*))(uintptr_t)fn)(base);
}
