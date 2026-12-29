// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t DAT_0025d658[];
extern int32_t DAT_0025d65c;
void FUN_0017421c(void);
int32_t FUN_0010849c(void);
uint32_t FUN_00171744(uint32_t value, uint32_t size);
void FUN_004b4b10(void *dst, const void *src);
void FUN_00174348(void);
extern "C" uint32_t Auto_0025d4e4(uint32_t arg0, uint32_t arg1, uint8_t* arg2, uint32_t arg3) __asm__("Auto_0025d4e4");
extern "C" uint32_t Auto_0025d4e4(uint32_t arg0, uint32_t arg1, uint8_t* arg2, uint32_t arg3) {
uint32_t l_r4;
uint16_t l_sb;
uint32_t l_ip;
uint8_t *l_obj;
uint8_t *l_entry;
uint16_t l_flags;
uint32_t l_mode1;
uint32_t l_mode2;
uint32_t l_res;

FUN_0017421c();
if (FUN_0010849c() == 0) {
    FUN_00174348();
    return 0;
}
l_r4 = *(uint32_t *)(arg2 + 4);
l_sb = *(uint16_t *)(arg2 + 0x12);
{
    uint32_t l_idx = (uint32_t)*(uint16_t *)(DAT_0025d658 + arg0) & 1U;
    uintptr_t l_base = (uintptr_t)arg0 + (uintptr_t)l_idx * 96U + (uintptr_t)arg1 * 4U + 0x1000U;
    l_obj = (uint8_t *)(uintptr_t)*(uint32_t *)(l_base + 0xB4U);
}
l_ip = l_r4;
l_flags = (uint16_t)(*(uint32_t *)(l_obj + 0xB4));
l_mode1 = (uint32_t)l_flags & 3U;
l_mode2 = ((uint32_t)l_flags >> 2) & 3U;
if (l_mode2 == 0U) {
    if (l_mode1 == 1U) {
        /* keep l_ip = l_r4 */
    } else if (l_mode1 == 2U) {
        l_ip = l_r4 << 1;
    } else {
        /* keep l_ip = l_r4 */
    }
} else if (l_mode2 == 1U) {
    if (l_mode1 == 1U) {
        l_ip = l_r4 << 1;
    } else if (l_mode1 == 2U) {
        l_ip = l_r4 << 2;
    } else {
        /* keep l_ip = l_r4 */
    }
} else if (l_mode2 == 2U) {
    if (l_mode1 == 1U) {
        int32_t l_x = (int32_t)l_r4 + 13;
        int64_t l_acc = ((int64_t)l_x << 32) + (int64_t)DAT_0025d65c * (int64_t)l_x;
        int32_t l_hi = (int32_t)((uint64_t)l_acc >> 32);
        int32_t l_q = (l_hi >> 3) - (l_hi >> 31);
        l_ip = (uint32_t)(l_q << 3);
    } else {
        /* keep l_ip = l_r4 */
    }
} else {
    /* keep l_ip = l_r4 */
}
l_res = FUN_00171744(*(uint32_t *)arg2, l_ip);
if (l_res == 0U) {
    FUN_00174348();
    return 0;
}
l_entry = l_obj + 4 + (uintptr_t)arg3 * 20U;
*(uint16_t *)(l_entry + 0x58) = l_sb;
*(uint32_t *)(l_entry + 0x48) = (l_res >> 16) | (l_res << 16);
*(uint32_t *)(l_entry + 0x4C) = (l_r4 >> 16) | (l_r4 << 16);
{
    uint32_t l_src = *(uint32_t *)(arg2 + 8);
    if (l_src != 0U) {
        FUN_004b4b10((void *)(l_entry + 0x50), (const void *)(uintptr_t)l_src);
        *(uint8_t *)(l_entry + 0x56) = 1;
    } else {
        uint16_t l_h = *(uint16_t *)(l_entry + 0x56);
        *(uint16_t *)(l_entry + 0x56) = (uint16_t)(l_h & 0xFF00U);
    }
}
{
    uint16_t l_h2 = *(uint16_t *)(l_obj + 0x4A);
    *(uint16_t *)(l_obj + 0x4A) = (uint16_t)(l_h2 | (uint16_t)(1U << arg3));
}
*(uint8_t *)(l_entry + 0x57) = *(uint8_t *)(arg2 + 0x10);
*(uint32_t *)l_obj = *(uint32_t *)l_obj | 0x80000U;
FUN_00174348();
return 1;
}
