// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0029e33c(void* arg0);
void FUN_00358090(void* arg0);
extern "C" void* Auto_002cf0d0(void* arg0) __asm__("Auto_002cf0d0");
extern "C" void* Auto_002cf0d0(void* arg0) {
*(uint32_t*)arg0 = *(const uint32_t*)(uintptr_t)0x002CF154U;
for (uint32_t i = 0; i < 2U; i++) {
    uint32_t idx = *(const uint32_t*)((const uint8_t*)arg0 + 0x44);
    uint8_t* slot = (uint8_t*)arg0 + idx * 32U;
    if (*(slot + 0x20) == 1U) {
        FUN_0029e33c((void*)(slot + 4));
    }
    idx = *(const uint32_t*)((const uint8_t*)arg0 + 0x44);
    *((uint8_t*)arg0 + idx * 32U + 0x20) = 0U;
    void* p = *(void**)((uint8_t*)arg0 + i * 32U + 0x18);
    if (p != (void*)0) {
        FUN_00358090(p);
    }
}
return arg0;
}
