// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t *DAT_0030297c;
extern uint8_t DAT_00302980[];
extern uint8_t DAT_00302984[];
uint32_t FUN_003017f0(uint32_t arg0);
uint32_t FUN_003027fc(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);
uint32_t FUN_00103f64(uint32_t arg0, uint32_t arg1);
uint32_t FUN_00104360(uint32_t arg0, uint32_t arg1);
extern "C" void Auto_00302900() __asm__("Auto_00302900");
extern "C" void Auto_00302900() {
uint8_t *base = DAT_0030297c;
if (*(uint32_t *)(base + 0x10) != 0) {
    return;
}
uint32_t obj = FUN_003017f0(0x20);
*(uint32_t *)(base + 8) = FUN_003027fc(obj, (uint32_t)(uintptr_t)DAT_00302980, 0x0a, 2);
for (uint32_t i = 0; i < 6; i++) {
    uint32_t r = FUN_00103f64(*(uint32_t *)(base + 8), i);
    uint32_t obj8 = *(uint32_t *)(base + 8);
    FUN_00104360(r, *(uint32_t *)((uint8_t *)(uintptr_t)obj8 + 0x18));
}
uint32_t obj2 = FUN_003017f0(0x20);
uint32_t r2 = FUN_003027fc(obj2, (uint32_t)(uintptr_t)DAT_00302984, 0x0a, 1);
*(uint32_t *)(base + 0x0c) = r2;
*(uint32_t *)((uint8_t *)(uintptr_t)r2 + 0x10) = 0x3f0;
*(uint32_t *)(base + 0x10) = *(uint32_t *)(base + 8);
}
