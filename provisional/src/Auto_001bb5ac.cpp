// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_001bb5dc(void*);
void* FUN_002feaa8(void*);
extern "C" void* Auto_001bb5ac(void* arg0) __asm__("Auto_001bb5ac");
extern "C" void* Auto_001bb5ac(void* arg0) {
void *r = FUN_001bb5dc(arg0);
if (r == 0) return (void*)0;
r = (void*)((uint8_t*)r - 8);
uint32_t fn = *(uint32_t*)r;
if (fn == 0) return FUN_002feaa8(r);
return ((void* (*)(void*))fn)(r);
}
