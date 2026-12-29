// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00230218(void* arg0, uint32_t arg1);
void* FUN_00247bcc(void* arg0, void* arg1, uint32_t arg2);
extern "C" void* Auto_0024596c(void* arg0, void* arg1, void* arg2) __asm__("Auto_0024596c");
extern "C" void* Auto_0024596c(void* arg0, void* arg1, void* arg2) {
uint8_t* self = (uint8_t*)arg0;
uint8_t* obj = (uint8_t*)arg1;
uint8_t* src = (uint8_t*)arg2;
if (*(obj + 0x22) == 3) {
    FUN_00230218((void*)obj, 4u);
    if (*(self + 0x1c8) != 0) {
        uintptr_t vt = *(uintptr_t*)obj;
        ((void (*)(void*, uint32_t))*(uintptr_t*)(vt + 0x14))((void*)obj, 0u);
    }
    *(uint32_t*)(obj + 0x30) = *(uint32_t*)src;
    *(uint32_t*)(obj + 0x34) = *(uint32_t*)(src + 4);
    {
        uintptr_t vt2 = *(uintptr_t*)obj;
        ((void (*)(void*))*(uintptr_t*)(vt2 + 8))((void*)obj);
    }
    if (*(obj + 0x22) == 4) {
        uintptr_t vt3 = *(uintptr_t*)obj;
        ((void (*)(void*))*(uintptr_t*)(vt3 + 0x1c))((void*)obj);
    }
    *(uint32_t*)(obj + 0x28) = *(uint32_t*)(obj + 0x28) + 1u;
}
if (*(obj + 0x22) == 5) {
    uint32_t nv = *(uint32_t*)(obj + 4) - 1u;
    *(uint32_t*)(obj + 4) = nv;
    if ((nv == 0) && (*(obj + 8) == 0)) {
        *(obj + 8) = 1;
        {
            uintptr_t vt4 = *(uintptr_t*)obj;
            return ((void* (*)(void*))*(uintptr_t*)(vt4 + 4))((void*)obj);
        }
    }
    return (void*)obj;
}
return FUN_00247bcc((void*)self, (void*)obj, 0u);
}
