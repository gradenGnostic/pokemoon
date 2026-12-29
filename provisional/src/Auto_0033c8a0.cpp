// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00341CD4(void* arg0);
void FUN_00358090(void* arg0);
void* FUN_0030181C(void* arg0);
extern void* DAT_0033C930;
extern "C" void* Auto_0033c8a0(void* arg0) __asm__("Auto_0033c8a0");
extern "C" void* Auto_0033c8a0(void* arg0) {
uint8_t local[20];
*(void**)arg0 = DAT_0033C930;
FUN_00341CD4((void*)local);
if (*(uint8_t*)((uint8_t*)arg0 + 0x11) != 0) {
    uint8_t* vtbl = *(uint8_t**)arg0;
    ((void (*)(void*, void*, uint32_t))*(void**)(vtbl + 0x0c))((void*)(local + 8), arg0, (uint32_t)*(uint8_t*)((uint8_t*)arg0 + 0x10));
    {
        uint32_t w0 = *(uint32_t*)(local + 0);
        uint32_t w1 = *(uint32_t*)(local + 4);
        uint32_t w2 = *(uint32_t*)(local + 8);
        uint32_t w3 = *(uint32_t*)(local + 12);
        *(uint32_t*)(local + 0) = w0 | w2;
        *(uint32_t*)(local + 4) = w1 | w3;
    }
    *(uint8_t*)((uint8_t*)arg0 + 0x11) = 0;
    if (*(void**)((uint8_t*)arg0 + 8) != 0) {
        FUN_00358090(*(void**)((uint8_t*)arg0 + 8));
        *(void**)((uint8_t*)arg0 + 8) = 0;
    }
    *(uint32_t*)((uint8_t*)arg0 + 0x0c) = 0;
    *(uint32_t*)((uint8_t*)arg0 + 4) = 0;
}
return FUN_0030181C(arg0);
}
