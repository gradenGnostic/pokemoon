// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00148938(uintptr_t arg0);
extern "C" uint32_t Auto_00146b60(uint8_t* arg0) __asm__("Auto_00146b60");
extern "C" uint32_t Auto_00146b60(uint8_t* arg0) {
uint32_t r5 = *(const uint32_t *)(uintptr_t)0x00146BC4u;
if (arg0 != 0) {
    uint32_t v = *(uint32_t *)(arg0 + 0x18);
    if (v != 0) {
        uint32_t v1 = *(uint32_t *)(arg0 + 0x1c);
        if ((v1 & 1u) != 0) {
            FUN_00148938((uintptr_t)v);
        }
    }
    *(uint32_t *)(arg0 + 0x18) = 0;
    *(uint32_t *)(arg0 + 0x1c) = 0;
    *(uint32_t *)(arg0 + 0x00) = 0;
    *(uint32_t *)(arg0 + 0x04) = 0;
    *(uint32_t *)(arg0 + 0x08) = 0;
    *(uint32_t *)(arg0 + 0x0c) = 0;
    *(uint32_t *)(arg0 + 0x10) = 0;
    r5 = 0;
    *(uint32_t *)(arg0 + 0x14) = 0;
}
if (r5 == 0) {
    FUN_00148938((uintptr_t)arg0);
}
return r5;
}
