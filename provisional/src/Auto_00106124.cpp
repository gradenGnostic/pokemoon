// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t g_0010624c[];
extern uint32_t g_00106250;
extern uint32_t g_00106254;
extern uint32_t f_00301170(const void*);
extern uint32_t f_00106a70(uint32_t, const void*, uint32_t, uint32_t);
extern void f_00106ae0(uint32_t);
extern void f_00107a18(uint32_t, uint32_t);
extern "C" uint32_t Auto_00106124() __asm__("Auto_00106124");
extern "C" uint32_t Auto_00106124() {
uint8_t *s = g_0010624c;
uint32_t fallback = g_00106250;
uint32_t ptr = g_00106254;
uint32_t v4 = *(uint32_t *)(s + 4);
uint32_t v8 = *(uint32_t *)(s + 8);
uint32_t pval = *(uint32_t *)(uintptr_t)ptr;
uint32_t res;
if (s[0] != 0) {
    if (v8 == 0) {
        *(uint32_t *)(s + 8) = v4;
    }
    if (pval != 0) {
        res = fallback;
    } else {
        uint32_t cur = *(uint32_t *)(s + 8);
        res = f_00106a70(ptr, (const void *)(uintptr_t)cur, f_00301170((const void *)(uintptr_t)cur), 0);
    }
    if ((int32_t)res < 0) {
        *(uint32_t *)(s + 8) = 0;
        f_00106ae0(0);
        if (*(uint32_t *)(s + 8) == 0) {
            *(uint32_t *)(s + 8) = *(uint32_t *)(s + 4);
        }
        ptr = g_00106254;
        pval = *(uint32_t *)(uintptr_t)ptr;
        if (pval != 0) {
            res = fallback;
        } else {
            uint32_t cur = *(uint32_t *)(s + 8);
            res = f_00106a70(ptr, (const void *)(uintptr_t)cur, f_00301170((const void *)(uintptr_t)cur), 0);
        }
        if (((res >> 31) & 1U) != 0) {
            f_00107a18(res, (uint32_t)0x001061ec);
        }
    }
    return res;
}
if (v8 == 0) {
    *(uint32_t *)(s + 8) = v4;
}
if (pval != 0) {
    res = fallback;
} else {
    uint32_t cur = *(uint32_t *)(s + 8);
    res = f_00106a70(ptr, (const void *)(uintptr_t)cur, f_00301170((const void *)(uintptr_t)cur), 0);
}
if (((res >> 31) & 1U) != 0) {
    f_00107a18(res, (uint32_t)0x00106240);
}
return res;
}
