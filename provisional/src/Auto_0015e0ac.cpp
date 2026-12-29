// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_030181c(void*);
extern "C" void Auto_0015e0ac(void* arg0) __asm__("Auto_0015e0ac");
extern "C" void Auto_0015e0ac(void* arg0) {
*(uint32_t*)arg0 = *(uint32_t*)(uintptr_t)0x0015E0EC;
void* p = *(void**)((uint8_t*)arg0 + 0x10);
if (p != 0) {
    void* vtbl = *(void**)p;
    void (*fn)(void*) = *(void (**)(void*))((uint8_t*)vtbl + 4);
    fn(p);
    *(void**)((uint8_t*)arg0 + 0x10) = 0;
}
FUN_030181c(arg0);
}
