// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* f_232050(void*);
void* f_1e12d4(void*,uint32_t);
void f_1e4fd0(void*,void*);
extern "C" void Auto_001e5398(void* arg0, uint32_t* arg1, int32_t arg2) __asm__("Auto_001e5398");
extern "C" void Auto_001e5398(void* arg0, uint32_t* arg1, int32_t arg2) {
void* r0 = f_232050(arg0); uint32_t r1 = *(const uint32_t*)((const uint8_t*)arg0 + 0x6c); r0 = (void*)*(const uint32_t*)((const uint8_t*)r0 + 0x10); r0 = f_1e12d4(r0, r1); if (r0 == 0) { uint32_t stk[4] = {*(const uint32_t*)(uintptr_t)0x001E5450, *(const uint32_t*)(uintptr_t)0x001E5454, 0x73, 0}; f_1e4fd0(arg0, stk); return; } *(uint32_t*)((uint8_t*)arg0 + 0xe8) = (uint32_t)arg2; if (arg2 == 0x12d || arg2 == 0x12e || arg2 == 0x133) { void* o = *(void**)((uint8_t*)arg1 + 0); uint32_t c = *(const uint32_t*)(uintptr_t)0x001E5458; void* p = (uint8_t*)arg0 + 0xec; void* m = *(void**)((uint8_t*)o + 0x50); ((void(*)(void*,uint32_t,void*))m)(arg1, c, p); return; } void* o = *(void**)((uint8_t*)arg0 + 0x7c); void* v = *(void**)o; void* m = *(void**)((uint8_t*)v + 0x10); ((void(*)(void*,void*,int32_t))m)(o, arg1, arg2);
}
