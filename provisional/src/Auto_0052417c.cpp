// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uintptr_t PTR_005242f4;
extern uintptr_t PTR_005242f8;
extern uintptr_t PTR_005242fc;
extern uintptr_t PTR_00524300;
extern uintptr_t PTR_00524304;
extern uintptr_t PTR_00524308;
extern uintptr_t PTR_0052430c;
extern uintptr_t PTR_00524310;
void FUN_0053bb38(void *arg0, void *arg1);
void FUN_00279364(void);
void FUN_0053bb90(void);
void FUN_00279374(void);
extern "C" void Auto_0052417c() __asm__("Auto_0052417c");
extern "C" void Auto_0052417c() {
uint8_t *l_r6 = (uint8_t *)PTR_005242f4;
uint8_t **l_cursorPtr = (uint8_t **)PTR_005242f8;
uint8_t **l_limitPtr = (uint8_t **)PTR_005242fc;
uint8_t *l_r4 = *(uint8_t **)(l_r6 + 0x9c);
uint8_t *l_cur = *l_cursorPtr;
uint8_t *l_base = *(uint8_t **)(l_r4 + 4);
uint32_t l_delta = (uint32_t)((uintptr_t)l_cur - (uintptr_t)l_base);
*(uint32_t *)(l_r4 + 0xc) = l_delta;
if ((l_delta & 8u) != 0u) {
    *(uint32_t *)(l_r4 + 0xc) = l_delta + 0x18u;
} else {
    *(uint32_t *)(l_r4 + 0xc) = l_delta + 0x20u;
    if (l_cur < *l_limitPtr) {
        *(uint32_t *)(l_cur + 0) = 0u;
        *(uint32_t *)(l_cur + 4) = (uint32_t)PTR_00524300;
        *l_cursorPtr = l_cur + 8;
    }
}
{
    uint8_t *l_limit = *l_limitPtr;
    uint8_t *l_c = *l_cursorPtr;
    if (l_c < l_limit) {
        *(uint32_t *)(l_c + 0) = 1u;
        *(uint32_t *)(l_c + 4) = (uint32_t)PTR_00524304;
        *l_cursorPtr = l_c + 8;
    }
}
{
    uint8_t *l_c = *l_cursorPtr;
    uint8_t *l_limit = *l_limitPtr;
    if (l_c < l_limit) {
        *(uint32_t *)(l_c + 0) = 1u;
        *(uint32_t *)(l_c + 4) = (uint32_t)PTR_00524308;
        *l_cursorPtr = l_c + 8;
    }
}
{
    uint8_t *l_limit = *l_limitPtr;
    uint8_t *l_c = *l_cursorPtr;
    if (l_c < l_limit) {
        *(uint32_t *)(l_c + 0) = (uint32_t)PTR_0052430c;
        *(uint32_t *)(l_c + 4) = (uint32_t)PTR_00524310;
        *l_cursorPtr = l_c + 8;
    }
}
{
    uint32_t l_idx = *(uint32_t *)(l_r4 + 0x20);
    uint8_t *l_table = *(uint8_t **)(l_r4 + 0x18);
    uint8_t *l_entry = l_table + l_idx * 28u;
    uint32_t l_field14 = *(uint32_t *)(l_r4 + 0x14);
    uint8_t *l_start = *(uint8_t **)(l_r4 + 4);
    *l_entry = 1u;
    *(uint32_t *)(l_entry + 4) = (uint32_t)((uintptr_t)l_start + (uintptr_t)l_field14);
    *(uint32_t *)(l_entry + 8) = *(uint32_t *)(l_r4 + 0xc) - l_field14;
    if (*(uint32_t *)(l_r4 + 0x34) != 0u) {
        FUN_0053bb38((void *)l_r4, (void *)l_entry);
    }
    {
        uint32_t l_flags = *(uint32_t *)(l_entry + 0xc);
        l_flags &= ~2u;
        *(uint32_t *)(l_entry + 0xc) = l_flags;
        if (*(uint8_t *)(l_r4 + 0x3d) != 0u) {
            l_flags |= 1u;
            *(uint32_t *)(l_entry + 0xc) = l_flags;
        }
    }
    *(uint32_t *)(l_r4 + 0x14) = *(uint32_t *)(l_r4 + 0xc);
    FUN_00279364();
    *(uint32_t *)(l_r4 + 0x20) = *(uint32_t *)(l_r4 + 0x20) + 1u;
}
if (*(uint8_t **)(l_r6 + 0xa0) == l_r4) {
    if (*(uint8_t *)(l_r6 + 0x12) != 0u) {
        if (*(uint8_t *)(l_r6 + 0x11) == 0u) {
            *(uint8_t *)(l_r6 + 0x11) = 1u;
            FUN_0053bb90();
        }
    }
}
FUN_00279374();
return;
}
