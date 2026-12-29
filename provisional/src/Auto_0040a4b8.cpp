// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00358090(void*);
uint32_t* FUN_0030181c(uint32_t*);
extern "C" uint32_t* Auto_0040a4b8(uint32_t* arg0) __asm__("Auto_0040a4b8");
extern "C" uint32_t* Auto_0040a4b8(uint32_t* arg0) {
*(uint32_t*)arg0 = *(uint32_t*)((uintptr_t)0x0040a510);
void* p = *(void**)((uintptr_t)arg0 + 0x10);
if (p != 0) {
    FUN_00358090(p);
    *(void**)((uintptr_t)arg0 + 0x10) = 0;
}
p = *(void**)((uintptr_t)arg0 + 0x68);
if (p != 0) {
    ((void(*)(void*))((*(void***)((uintptr_t)p))[1]))(p);
    *(void**)((uintptr_t)arg0 + 0x68) = 0;
}
return FUN_0030181c(arg0);
}
