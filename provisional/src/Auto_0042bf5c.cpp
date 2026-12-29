// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_0042bf5c(uint32_t* arg0) __asm__("Auto_0042bf5c");
extern "C" void Auto_0042bf5c(uint32_t* arg0) {
uint32_t __lo = *(uint32_t*)((uintptr_t)arg0 + 8);
uint32_t __hi = *(uint32_t*)((uintptr_t)arg0 + 12);
uint32_t __r = ((uint32_t(*)(uint32_t, uint32_t)) (uintptr_t)0x004A9B60)(__lo, __hi);
uint32_t __off = *(const uint32_t*)0x0042BFA4;
*(uint32_t*)((uintptr_t)__off + (uintptr_t)arg0) = __r;
uint32_t __g = *(const uint32_t*)0x0042BFA8;
uint32_t __r1 = *(uint32_t*)__g;
uint32_t __r2 = *(uint32_t*)((uintptr_t)__g + 4);
((void(*)(uint32_t*, uint32_t, uint32_t)) (uintptr_t)0x0042C454)(arg0, __r1, __r2);
uint32_t __vt = *(uint32_t*)arg0;
uint32_t __fn = *(uint32_t*)((uintptr_t)__vt + 0x10);
((void(*)(void*)) (uintptr_t)__fn)((void*)arg0);
uint32_t __r1b = *(uint32_t*)__g;
uint32_t __r2b = *(uint32_t*)((uintptr_t)__g + 4);
((void(*)(uint32_t*, uint32_t, uint32_t)) (uintptr_t)0x0042C88C)(arg0, __r1b, __r2b);
}
