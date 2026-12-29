// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_001d3f54(void*, uint32_t, int32_t, uint32_t*);
void* FUN_002feaa8(void*);
extern "C" void* Auto_001d3f24(void* arg0, uint32_t arg1, int32_t arg2, uint32_t* arg3) __asm__("Auto_001d3f24");
extern "C" void* Auto_001d3f24(void* arg0, uint32_t arg1, int32_t arg2, uint32_t* arg3) {
void *r = FUN_001d3f54(arg0, arg1, arg2, arg3);
if (r == 0) return (void*)0;
r = (void*)((uint8_t*)r - 8);
uint32_t fn = *(uint32_t*)r;
if (fn == 0) return FUN_002feaa8(r);
return ((void* (*)(void*))fn)(r);
}
