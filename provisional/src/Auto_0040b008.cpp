// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t* Auto_0040b008(uint32_t* arg0) __asm__("Auto_0040b008");
extern "C" uint32_t* Auto_0040b008(uint32_t* arg0) {
*(uint32_t*)arg0 = *(uint32_t*)((uintptr_t)0x0040b05c);
void* p = *(void**)((uintptr_t)arg0 + 0x14);
if (p != 0) {
    ((void(*)(void*))((*(void***)((uintptr_t)p))[1]))(p);
    *(void**)((uintptr_t)arg0 + 0x14) = 0;
}
p = *(void**)((uintptr_t)arg0 + 0x4c4);
if (p != 0) {
    ((void(*)(void*))((*(void***)((uintptr_t)p))[1]))(p);
    *(void**)((uintptr_t)arg0 + 0x4c4) = 0;
}
return arg0;
}
