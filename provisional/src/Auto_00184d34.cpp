// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void FUN_0053f5ec(void* arg0, uint32_t arg1);
extern void FUN_0053f478(void* arg0);
extern void FUN_0053f74c(void* arg0);
extern "C" void Auto_00184d34(uint32_t arg0, uint32_t* arg1) __asm__("Auto_00184d34");
extern "C" void Auto_00184d34(uint32_t arg0, uint32_t* arg1) {
uint8_t it[16];
FUN_0053f5ec((void*)it, arg0);
while (*(uint32_t*)(it + 8) != 0) {
    uint8_t* obj = (uint8_t*)(uintptr_t)*(uint32_t*)(it + 8);
    if (*(uint32_t*)(obj + 0x70) == *arg1) {
        uint8_t* vtbl = (uint8_t*)(uintptr_t)*(uint32_t*)obj;
        ((void (*)(uint8_t*))(uintptr_t)*(uint32_t*)(vtbl + 0x20))(obj);
    }
    FUN_0053f478((void*)it);
}
FUN_0053f74c((void*)it);
}
