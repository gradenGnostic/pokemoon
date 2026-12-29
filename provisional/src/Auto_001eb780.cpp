// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_001eb7b0(void* arg0);
void* FUN_002feaa8(void* arg0);
extern "C" void* Auto_001eb780(void* arg0) __asm__("Auto_001eb780");
extern "C" void* Auto_001eb780(void* arg0) {
uint8_t* v0 = (uint8_t*)FUN_001eb7b0(arg0);
if (v0 == 0) return (void*)0;
uint8_t* p = v0 - 8;
uint32_t fp = *(uint32_t*)p;
if (fp == 0) return FUN_002feaa8(p);
return ((void* (*)(void*))(uintptr_t)fp)(p);
}
