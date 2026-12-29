// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_00491d80(void *arg0);
void FUN_0031a45c(void *arg0, uint32_t arg1);
void FUN_0031aa40(void *arg0, uint32_t arg1);
void *FUN_00492010(void *arg0, uint32_t arg1);
uint32_t FUN_00491528(void *arg0, uint32_t arg1);
uint32_t FUN_0031e5bc(void *arg0, uint32_t arg1);
uint32_t FUN_00491a9c(void *arg0, uint32_t arg1);
void FUN_0031a53c(void *arg0, uint32_t arg1, uint32_t arg2);
void FUN_003191a4(void *arg0, uint32_t arg1);
extern "C" void* Auto_00318e38(void* arg0) __asm__("Auto_00318e38");
extern "C" void* Auto_00318e38(void* arg0) {
void *sub = *(void **)((uint8_t *)arg0 + 0x0C);
uint32_t v = FUN_00491d80(sub);
FUN_0031a45c(sub, (uint16_t)v);
FUN_0031aa40(sub, 0U);
for (uint32_t i = 0; i < 4U; i = (i + 1U) & 0xFFU) {
    void *p = FUN_00492010(sub, i);
    uint32_t a = FUN_00491528(sub, i);
    uint32_t cur = FUN_0031e5bc(p, a);
    void *q = FUN_00492010(sub, i);
    if (q != 0) {
        void *p2 = FUN_00492010(sub, i);
        uint32_t a2 = FUN_00491528(sub, i);
        uint32_t limit = FUN_0031e5bc(p2, a2);
        uint32_t addv = FUN_00491a9c(sub, i);
        uint32_t sum = addv + cur;
        if (sum <= limit) {
            limit = sum;
        }
        uint32_t clamped = limit & 0xFFU;
        void *p3 = FUN_00492010(sub, i);
        uint32_t a3 = FUN_00491528(sub, i);
        uint32_t val = FUN_0031e5bc(p3, a3);
        if (val >= clamped) {
            val = clamped;
        }
        FUN_0031a53c(sub, i, val & 0xFFU);
    }
}
FUN_003191a4(sub, 0U);
return sub;
}
