// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00232050(void*);
void* FUN_0017f0a8(void*, int32_t, int32_t, int32_t);
extern "C" void* Auto_0017ec4c(void* arg0, int32_t arg1) __asm__("Auto_0017ec4c");
extern "C" void* Auto_0017ec4c(void* arg0, int32_t arg1) {
void* r4 = arg0; int32_t r6 = arg1; void* t = FUN_00232050(r4); if (t != 0) t = *(void**)((uint8_t*)t + 0xc); void* r5 = (uint8_t*)t + 0x50; ((void(*)(void*))(*(void***)r5)[2])(r5); uint16_t r2 = *(uint16_t*)((uint8_t*)r4 + 0x98); int32_t r3 = 1; int32_t r1 = r6; if (r2 == 0) { void* t2 = *(void**)((uint8_t*)r4 + 0xc); r2 = *(uint16_t*)((uint8_t*)t2 + 0xb0); } void* r0 = FUN_0017f0a8(r4, r1, r2, r3); if (r0 != 0) { int32_t* f = (int32_t*)((uint8_t*)r0 + 0x80); ++(*f); } ((void(*)(void*))(*(void***)r5)[3])(r5); return r0;
}
