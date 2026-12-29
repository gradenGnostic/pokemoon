// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00341cd4(void *arg0);
int32_t FUN_00341ecc(void);
void FUN_00341f98(void *arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);
int32_t FUN_00497ad4(void *arg0);
uint32_t FUN_0016bb9c(uint32_t arg0);
void FUN_00105b38(uint32_t arg0, uint32_t arg1, uint32_t arg2);
void FUN_00358090(void *arg0);
extern "C" void Auto_0033bd9c(uint32_t* arg0, uint8_t* arg1) __asm__("Auto_0033bd9c");
extern "C" void Auto_0033bd9c(uint32_t* arg0, uint8_t* arg1) {
uint32_t local[4];
uint8_t *p = (uint8_t *)arg1;
FUN_00341cd4((void *)local);
if (p[4] != 0) {
    if (FUN_00341ecc() != 0) {
        FUN_00341f98((void *)(local + 2), 0u, 0u, 0u);
        local[0] = local[0] | local[2];
        local[1] = local[1] | local[3];
        (void)FUN_00497ad4((void *)local);
    }
    {
        uint32_t r5val = FUN_0016bb9c(*(uint32_t *)(p + 8));
        if ((r5val & 0x80000000u) != 0) {
            uint32_t field = (r5val & 0x3FC00u) >> 10;
            if (field == 0x11u) {
                uint32_t low10 = r5val & 0x3FFu;
                if ((low10 >= 0x64u) && (low10 <= 0xB3u)) {
                }
            }
            FUN_00105b38(r5val, 0x0033BE84u, 1u);
            local[1] = local[1] | 0x10u;
        }
    }
    {
        void *tmp = (void *)(uintptr_t)*(uint32_t *)(p + 0x24);
        p[4] = 0;
        if (tmp != 0) {
            FUN_00358090(tmp);
            *(uint32_t *)(p + 0x24) = 0u;
        }
    }
    *(uint32_t *)(p + 0x18) = 0u;
    *(uint32_t *)(p + 0x1C) = 0u;
    p[0x20] = 0;
    {
        void *tmp = (void *)(uintptr_t)*(uint32_t *)(p + 0x10);
        *(uint32_t *)(p + 0x28) = 0u;
        if (tmp != 0) {
            FUN_00358090(tmp);
            *(uint32_t *)(p + 0x10) = 0u;
        }
    }
    {
        void *tmp = (void *)(uintptr_t)*(uint32_t *)(p + 8);
        *(uint32_t *)(p + 0x14) = 0u;
        if (tmp != 0) {
            FUN_00358090(tmp);
            *(uint32_t *)(p + 8) = 0u;
        }
    }
    *(uint32_t *)(p + 0x0C) = 0u;
}
arg0[0] = local[0];
arg0[1] = local[1];
}
