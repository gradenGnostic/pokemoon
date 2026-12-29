// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void FUN_0035be88(uint32_t, uint32_t, uint32_t, uint32_t);
extern void FUN_002e961c(uint8_t *, uint32_t, uint32_t);
extern void FUN_002f323c(uint8_t *, uint32_t);
extern "C" void Auto_002f3024(uint8_t* arg0, uint32_t arg1) __asm__("Auto_002f3024");
extern "C" void Auto_002f3024(uint8_t* arg0, uint32_t arg1) {
uint32_t old;
uint8_t *p54;
if (arg1 > 8) {
    FUN_0035be88(0, 0, 0, 0);
    return;
}
old = *(uint32_t *)(arg0 + 0x10);
*(uint32_t *)(arg0 + 0x0c) = arg1;
if (arg1 == 0) {
    *(uint32_t *)(arg0 + 0x10) = 0;
    p54 = *(uint8_t **)(arg0 + 0x54);
    *(uint8_t *)(arg0 + 0x5c) = 0;
    if (p54 != 0) {
        FUN_002e961c(p54, 0, 3);
    }
} else {
    if (old >= arg1) {
        *(uint32_t *)(arg0 + 0x10) = arg1 - 1;
    }
    p54 = *(uint8_t **)(arg0 + 0x54);
    *(uint8_t *)(arg0 + 0x5c) = 1;
    if (p54 != 0) {
        FUN_002e961c(p54, 1, 3);
    }
}
FUN_002f323c(arg0, *(uint32_t *)(arg0 + 0x10));
}
