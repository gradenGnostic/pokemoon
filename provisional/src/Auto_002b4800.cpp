// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002b214c(void*);
void FUN_00287f60(void*, void*);
void FUN_00287f9c(void*, void*, void*);
extern "C" void Auto_002b4800(void* arg0) __asm__("Auto_002b4800");
extern "C" void Auto_002b4800(void* arg0) {
uint8_t* t = (uint8_t*)arg0; if (t[0x120] != 0) { t[0x120] = 0; t[0x121] = 0; FUN_002b214c(arg0); void* r5 = *(void**)(t + 0x11c); FUN_00287f60((uint8_t*)r5 + 8, t + 0xf8); uint32_t* vt = *(uint32_t**)arg0; void (*fn)(void*) = (void(*)(void*))(uintptr_t)vt[0x10 / 4]; fn(arg0); FUN_00287f9c((uint8_t*)r5 + 0x14, (uint8_t*)r5 + 0x18, t + 0xf8); }
}
