// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" bool Auto_0042c7d0(uint32_t* arg0) __asm__("Auto_0042c7d0");
extern "C" bool Auto_0042c7d0(uint32_t* arg0) {
uint32_t __obj = *(uint32_t*)((uintptr_t)arg0 + 0x14);
uint32_t __vt = *(uint32_t*)__obj;
void* __ret = ((void*(*)(void*)) (uintptr_t)*(uint32_t*)__vt)((void*)__obj);
uint32_t __field10 = *(uint32_t*)((uintptr_t)arg0 + 0x10);
uint32_t __r = ((uint32_t(*)(uint32_t, void*)) (uintptr_t)0x0048D520)(__field10, __ret);
uint32_t __base = *(const uint32_t*)0x0042C810;
uint32_t __val = *(const uint32_t*)((uintptr_t)__base + (uintptr_t)arg0);
return __val == __r;
}
