// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_001b2bf0;
extern uint32_t DAT_001b2bf4;
void *FUN_001853a0(void *a0, int a1, int a2, int a3);
void FUN_00233734(void *a0, const void *a1);
void FUN_001b28c4(void *a0, int a1);
void FUN_001b2818(void *a0);
void FUN_001b2580(void *a0, int a1);
extern "C" void* Auto_001b2ae4(void* arg0, int32_t arg1, int32_t arg2, int32_t arg3) __asm__("Auto_001b2ae4");
extern "C" void* Auto_001b2ae4(void* arg0, int32_t arg1, int32_t arg2, int32_t arg3) {
uint8_t *l_self = (uint8_t *)arg0;
uint32_t l_zero;
*(uint32_t *)(l_self + 0x00) = DAT_001b2bf0;
*(uint32_t *)(l_self + 0x04) = 0;
*(uint32_t *)(l_self + 0x08) = DAT_001b2bf4;
*(uint32_t *)(l_self + 0x10) = 0;
*(uint8_t *)(l_self + 0x14) = 1;
*(uint32_t *)(l_self + 0x0C) = 0;
*(uint32_t *)(l_self + 0x18) = 0;
*(uint32_t *)(l_self + 0x1C) = 0;
*(uint32_t *)(l_self + 0x20) = 0;
*(uint8_t *)(l_self + 0x24) = 1;
*(uint32_t *)(l_self + 0x28) = 0;
if (arg1 != 0) {
    void *l_base = FUN_001853a0((void *)(uintptr_t)DAT_001b2bf0, arg1, arg2, 0);
    uintptr_t l_ptr;
    if (arg2 != 0) {
        l_ptr = (uintptr_t)l_base + 4;
    } else {
        l_ptr = (uintptr_t)l_base + 0x8C;
    }
    *(uintptr_t *)(l_self + 0x04) = l_ptr;
    if (l_ptr == (uintptr_t)0) {
        l_zero = 0;
        FUN_00233734((void *)(l_self + 0x08), (const void *)&l_zero);
    }
} else if (arg2 != 0) {
    void *l_base = FUN_001853a0((void *)(uintptr_t)DAT_001b2bf0, arg1, arg2, 0);
    uintptr_t l_ptr = (uintptr_t)l_base + 0x48;
    *(uintptr_t *)(l_self + 0x04) = l_ptr;
    if (l_ptr == (uintptr_t)0) {
        l_zero = 0;
        FUN_00233734((void *)(l_self + 0x08), (const void *)&l_zero);
    }
}
FUN_001b28c4((void *)l_self, 0);
if (arg3 != 0) {
    if (*(uintptr_t *)(l_self + 0x04) == (uintptr_t)0) {
        l_zero = 0;
        FUN_00233734((void *)(l_self + 0x08), (const void *)&l_zero);
    } else {
        FUN_001b2818((void *)l_self);
        FUN_001b2580((void *)l_self, 1);
    }
}
return (int *)l_self;
}
