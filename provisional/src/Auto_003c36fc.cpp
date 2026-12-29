// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_003c3768;
void FUN_0031063c(void* arg0);
void FUN_00310078(void* arg0);
void FUN_00310a14(void* arg0);
void FUN_00310e2c(void* arg0);
void FUN_00358090(void* arg0);
extern "C" void* Auto_003c36fc(void* arg0) __asm__("Auto_003c36fc");
extern "C" void* Auto_003c36fc(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
*(uint32_t*)self = DAT_003c3768;
if (*(uint32_t*)(self + 0x1c) != 0) {
    void* p = (void*)(uintptr_t)*(uint32_t*)(self + 0x10);
    FUN_0031063c(p);
    p = (void*)(uintptr_t)*(uint32_t*)(self + 0x10);
    FUN_00310078(p);
    p = (void*)(uintptr_t)*(uint32_t*)(self + 0x10);
    FUN_00310a14(p);
    p = (void*)(uintptr_t)*(uint32_t*)(self + 0x10);
    FUN_00310e2c(p);
    p = (void*)(uintptr_t)*(uint32_t*)(self + 0x10);
    if (p != 0) {
        uint32_t vptr = *(uint32_t*)p;
        ((void (*)(void*))(uintptr_t)*(uint32_t*)((uint8_t*)(uintptr_t)vptr + 4))(p);
        *(uint32_t*)(self + 0x10) = 0;
    }
    FUN_00358090((void*)(uintptr_t)*(uint32_t*)(self + 0x14));
}
return arg0;
}
