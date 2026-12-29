// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t *DAT_0016f5f4;
extern uint32_t DAT_0016f5f0;
extern const uint8_t *DAT_0016f5f8;
extern uint32_t DAT_0016f5fc;
int32_t FUN_001703a0(uint32_t *arg0, uint32_t arg1, uint32_t *arg2, int32_t *arg3, uint32_t arg4);
void FUN_0027f8e0(void *dst, const void *src, uint32_t n, uintptr_t a3, uint32_t a4);
void FUN_0028019c(void *a0, const void *a1, uint32_t a2, const void *a3, uint32_t a4);
int32_t FUN_00100c78(const void *a0, const void *a1, uint32_t n);
void FUN_0027fb1c(void *a0, const void *a1, const void *a2, uint32_t a3);
void FUN_0027f7f0(void *a0, const void *a1, const void *a2, uint32_t a3);
void FUN_00108a70(uint32_t *a0, uint32_t a1);
extern "C" uint32_t Auto_0016f3e0(uint32_t* arg0, uint32_t arg1, int32_t* arg2, int32_t* arg3) __asm__("Auto_0016f3e0");
extern "C" uint32_t Auto_0016f3e0(uint32_t* arg0, uint32_t arg1, int32_t* arg2, int32_t* arg3) {
uint32_t sl_val = 0;
uint32_t local_134 = 0;
uint32_t err = DAT_0016f5f0;
if (arg2 != 0) {
    *arg2 = 0;
}
if (DAT_0016f5f4[0] == 0) {
    return err;
}
{
    int32_t res = FUN_001703a0(arg0, arg1, &local_134, arg3, 1u);
    if (res < 0) {
        return (uint32_t)res;
    }
}
if (local_134 == 0u || (local_134 & 0xFu) != 0u) {
    return err;
}
{
    uint32_t r4 = local_134;
    uint32_t r5 = r4 - 0x20u;
    uint8_t buf20[0x12C];
    uint8_t tmp10[16];
    uint8_t buf40[0x100];
    uint8_t dec[16];
    uint8_t buf148[0x12C];
    uint8_t key10[16];
    uint8_t ctx[0x118];
    uint32_t i;
    FUN_0027f8e0(buf20, DAT_0016f5f8, 0x12Cu, (uintptr_t)arg3, 1u);
    for (i = 0; i < 16u; ++i) {
        tmp10[i] = buf20[0x10u + i];
    }
    FUN_0028019c(buf40, (const void *)arg0, r5, tmp10, 0x10u);
    if (FUN_00100c78(buf40, (const uint8_t *)arg0 + r5, 0x20u) != 0) {
        return err;
    }
    {
        const uint8_t *src = (const uint8_t *)arg0 + r4 - 0x30u;
        for (i = 0; i < 16u; ++i) {
            dec[i] = (uint8_t)(src[i] ^ DAT_0016f5f8[0x19u + i]);
        }
    }
    {
        uint32_t sb = (uint32_t)dec[15] & 0xFu;
        uint32_t r5b = r4 - 0x30u;
        const uint8_t *base = (const uint8_t *)arg0;
        uint32_t val;
        uint32_t counter;
        FUN_0027f8e0(buf148, DAT_0016f5f8, 0x12Cu, (uintptr_t)(DAT_0016f5f8 + 0x27u), DAT_0016f5fc);
        for (i = 0; i < 16u; ++i) {
            key10[i] = buf148[i];
        }
        FUN_0027fb1c(ctx, dec, key10, 0x10u);
        FUN_0027f7f0(ctx, base, base, r5b);
        val = *(const uint32_t *)(base + r5b - sb - 4u);
        counter = *(uint32_t *)(DAT_0016f5f4 + 8);
        if ((int32_t)(val - counter) > 0) {
            *(uint32_t *)(DAT_0016f5f4 + 8) = val;
            sl_val = r5b - sb - 4u;
        } else {
            FUN_00108a70(arg0, r4);
            return err;
        }
    }
}
if (arg2 != 0) {
    *arg2 = (int32_t)sl_val;
}
return 0u;
}
