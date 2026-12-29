// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_001dde74(void*);
void* FUN_002feaa8(void*);
extern "C" void* Auto_001dde44(void* arg0) __asm__("Auto_001dde44");
extern "C" void* Auto_001dde44(void* arg0) {
void *r = FUN_001dde74(arg0);
if (r == 0) return (void*)0;
r = (void*)((uint8_t*)r - 8);
uint32_t fn = *(uint32_t*)r;
if (fn == 0) return FUN_002feaa8(r);
return ((void* (*)(void*))fn)(r);
}
