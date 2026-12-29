// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_0031f35c(void*);
void FUN_0030181c(void*);
extern "C" void Auto_002d50c8(int32_t arg0) __asm__("Auto_002d50c8");
extern "C" void Auto_002d50c8(int32_t arg0) {
uint32_t* o = (uint32_t*)(uintptr_t)arg0; if (o[7] != 0) { uint32_t* p = (uint32_t*)(uintptr_t)o[7]; uint32_t* vt = (uint32_t*)(uintptr_t)p[0]; void (*fn)(void*) = (void(*)(void*))(uintptr_t)vt[1]; fn((void*)p); o[7] = 0; } if (o[92] != 0) { void* tmp = FUN_0031f35c((void*)(uintptr_t)o[92]); FUN_0030181c(tmp); o[92] = 0; }
}
