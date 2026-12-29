// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_003576e8(void);
void FUN_003f49b8(uint32_t arg0, uint32_t arg1);
uint32_t FUN_003f4a68(uint32_t arg0);
uint32_t FUN_00105500(uint32_t arg0);
uint32_t FUN_003c950c(uint32_t arg0);
void FUN_003c9310(uint32_t arg0, uint32_t arg1);
uint64_t FUN_003f4c00(uint32_t arg0, uint32_t arg1);
extern "C" void Auto_003c897c(uint8_t* arg0, uint8_t* arg1) __asm__("Auto_003c897c");
extern "C" void Auto_003c897c(uint8_t* arg0, uint8_t* arg1) {
uint32_t v0;
uint32_t v6;
uint32_t v8;
uint32_t v2;
uint32_t v5;
uint64_t pair;

v0 = FUN_003576e8();
if (v0 != 0) {
    uint32_t v1 = FUN_003576e8();
    FUN_003f49b8(v1, *(uint32_t*)(arg0 + 0x18));
}
*(uint32_t*)(arg1 + 8) = (uint32_t)(uintptr_t)arg0;
v8 = *(uint32_t*)(arg0 + 0x10);
v6 = FUN_003576e8();
if (v6 == 0) {
    *(uint32_t*)(arg0 + 8) = 0;
    *(uint32_t*)(arg0 + 0xC) = 0;
    return;
}
v2 = FUN_003f4a68(v6);
if (v2 == 0) {
    *(uint32_t*)(arg0 + 8) = 0;
    *(uint32_t*)(arg0 + 0xC) = 0;
    return;
}
v5 = FUN_00105500(0x38);
if (v5 == 0) {
    v5 = 0;
} else {
    v5 = FUN_003c950c(v5);
}
*(uint32_t*)((uint8_t*)(uintptr_t)v5 + 0x1c) = v8;
FUN_003c9310(v5, (uint32_t)(uintptr_t)arg1);
pair = FUN_003f4c00(v6, v5);
*(uint32_t*)(arg0 + 8) = (uint32_t)pair;
*(uint32_t*)(arg0 + 0xC) = (uint32_t)(pair >> 32);
}
