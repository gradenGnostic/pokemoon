// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00190d9c(uint32_t size);
void FUN_00236f00(void* dst, const void* src);
extern "C" void* Auto_0024117c(void* arg0, void* arg1) __asm__("Auto_0024117c");
extern "C" void* Auto_0024117c(void* arg0, void* arg1) {
*(uint8_t**)arg0 = (uint8_t*)0;
*(uint8_t**)((uint8_t*)arg0 + sizeof(void*)) = (uint8_t*)0;
*(uint8_t**)((uint8_t*)arg0 + 2 * sizeof(void*)) = (uint8_t*)0;
{
    uint8_t* sbegin = *(uint8_t**)arg1;
    uint8_t* send = *(uint8_t**)((uint8_t*)arg1 + sizeof(void*));
    uint32_t count = (uint32_t)(((uintptr_t)send - (uintptr_t)sbegin) >> 3);
    uint32_t cap = 0x20;
    if (count >= 0x20) cap = count;
    {
        uint8_t* buf = (uint8_t*)FUN_00190d9c(cap << 3);
        uint8_t* src = sbegin;
        uint8_t* dst = buf;
        *(uint8_t**)arg0 = buf;
        if (src != send) {
            do {
                if (dst != 0) {
                    FUN_00236f00((void*)dst, (const void*)src);
                }
                src += 8;
                dst += 8;
            } while (src != send);
        }
        send = *(uint8_t**)((uint8_t*)arg1 + sizeof(void*));
        sbegin = *(uint8_t**)arg1;
        *(uint8_t**)((uint8_t*)arg0 + 2 * sizeof(void*)) = buf + ((uintptr_t)cap << 3);
        *(uint8_t**)((uint8_t*)arg0 + sizeof(void*)) = buf + (((uintptr_t)send - (uintptr_t)sbegin) & ~(uintptr_t)7);
    }
}
return arg0;
}
