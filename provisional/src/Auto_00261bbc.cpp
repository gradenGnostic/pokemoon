// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_001047bc(void);
uint32_t FUN_001047ac(void);
uint32_t FUN_00171694(void);
uint32_t FUN_00171684(void);
uint32_t FUN_00171674(void);
int64_t FUN_0010820c(void);
uint32_t FUN_0026223c(void *p, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3);
extern void *g_00261c70;
extern "C" int64_t Auto_00261bbc(uint32_t arg0, uint32_t arg1, uint16_t arg2, uint16_t arg3) __asm__("_ZN2nn3y2r3CTR6detail11SetSendingVEjjss");
extern "C" int64_t Auto_00261bbc(uint32_t arg0, uint32_t arg1, uint16_t arg2, uint16_t arg3) {
uint32_t v0 = FUN_001047bc();
bool in_range = false;
if (v0 <= arg0) {
    uint32_t v1 = FUN_001047bc();
    uint32_t v2 = FUN_001047ac();
    if (arg0 < (uint32_t)(v1 + v2)) {
        in_range = true;
    }
}
if (!in_range) {
    uint32_t s = FUN_00171694();
    if (s != 0) {
        uint32_t s0 = FUN_00171684();
        if (s0 <= arg0) {
            uint32_t s1 = FUN_00171684();
            uint32_t s2 = FUN_00171674();
            if (arg0 < (uint32_t)(s1 + s2)) {
                in_range = true;
            }
        }
    }
    if (!in_range) {
        FUN_0010820c();
    }
}
{
    uint32_t r = FUN_0026223c(g_00261c70, arg0, arg1, (uint32_t)arg2, (uint32_t)arg3);
    if (((r >> 31) & 1U) != 0) {
        return FUN_0010820c();
    }
}
return (int64_t)0;
}
