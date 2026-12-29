// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002b6cd8(void *arg0, void *arg1);
void FUN_00100f1c(void *arg0, const void *arg1, uint32_t arg2, uint32_t arg3);
extern const uint32_t DAT_002ab22c;
extern const uint32_t DAT_002ab230;
extern const uint32_t DAT_002ab234;
extern const uint32_t DAT_002ab238;
extern "C" void* Auto_002ab1a8(void* arg0) __asm__("Auto_002ab1a8");
extern "C" void* Auto_002ab1a8(void* arg0) {
uint8_t *self = (uint8_t *)arg0;
uint32_t i;
*(uint32_t *)(self + 0x00) = DAT_002ab22c;
if (self[0x59] == 0) {
    for (i = 0; i < 4; i++) {
        FUN_002b6cd8((void *)(self + 8 + (i * 16u)), (void *)self);
    }
    self[0x59] = 1;
    self[0x58] = 0;
    *(uint32_t *)(self + 0x04) = 0u;
    *(uint32_t *)(self + 0x4C) = DAT_002ab234;
    *(uint32_t *)(self + 0x48) = DAT_002ab234;
    *(uint32_t *)(self + 0x50) = DAT_002ab230;
    *(uint32_t *)(self + 0x54) = DAT_002ab230;
}
FUN_00100f1c((void *)(self + 8), (const void *)(uintptr_t)DAT_002ab238, 0x10u, 4u);
return (void *)self;
}
