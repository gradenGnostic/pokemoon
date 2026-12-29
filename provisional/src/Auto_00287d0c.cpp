// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void FUN_00287d9c(uint8_t* arg0, uint32_t arg1, uint32_t arg2);
extern "C" uint8_t* Auto_00287d0c(uint8_t* arg0, uint32_t arg1) __asm__("Auto_00287d0c");
extern "C" uint8_t* Auto_00287d0c(uint8_t* arg0, uint32_t arg1) {
if ((arg1 & 1u) != 0u) {
    uint32_t v28 = *(uint32_t*)(arg0 + 0x28);
    uint32_t v0c = *(uint32_t*)(arg0 + 0x0c);
    FUN_00287d9c(arg0, v0c, v28 - v0c);
    *(uint32_t*)(arg0 + 0x30) = 0u;
    *(uint32_t*)(arg0 + 0x28) = *(uint32_t*)(arg0 + 0x0c);
}
if ((arg1 & 2u) != 0u) {
    uint32_t v10 = *(uint32_t*)(arg0 + 0x10);
    uint32_t v2c = *(uint32_t*)(arg0 + 0x2c);
    FUN_00287d9c(arg0, v2c, v10 - v2c);
    uint32_t cur = *(uint32_t*)(arg0 + 0x30);
    while (cur != 0u) {
        *(uint32_t*)((uint8_t*)(uintptr_t)cur + 8) = *(uint32_t*)(arg0 + 0x10);
        cur = *(uint32_t*)((uint8_t*)(uintptr_t)cur + 12);
    }
    *(uint32_t*)(arg0 + 0x2c) = *(uint32_t*)(arg0 + 0x10);
}
return arg0;
}
