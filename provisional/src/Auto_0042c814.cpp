// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_0042c814(uint32_t* arg0) __asm__("Auto_0042c814");
extern "C" void Auto_0042c814(uint32_t* arg0) {
uint32_t __p = *(uint32_t*)((uintptr_t)arg0 + 8);
uint32_t __r = ((uint32_t(*)(uint32_t)) (uintptr_t)0x004A8F78)(__p);
if (__r != 0) {
    uint32_t __p2 = *(uint32_t*)((uintptr_t)arg0 + 8);
    void* __r2 = (void*)(uintptr_t)((uint32_t(*)(uint32_t)) (uintptr_t)0x004A94D0)(__p2);
    uint32_t __vt = *(uint32_t*)arg0;
    uint32_t __fn = *(uint32_t*)((uintptr_t)__vt + 0xc);
    ((void(*)(void*, void*)) (uintptr_t)__fn)((void*)arg0, __r2);
    return;
}
uint32_t __vt2 = *(uint32_t*)arg0;
uint32_t __fn2 = *(uint32_t*)((uintptr_t)__vt2 + 0x8);
((void(*)(void*)) (uintptr_t)__fn2)((void*)arg0);
}
