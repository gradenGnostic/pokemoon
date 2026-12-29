// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_004b4b54(uint8_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);
uint32_t FUN_003e9f3c(uint32_t arg0);
extern "C" void Auto_0046c5d8(uint32_t arg0, uint8_t* arg1) __asm__("Auto_0046c5d8");
extern "C" void Auto_0046c5d8(uint32_t arg0, uint8_t* arg1) {
uint8_t* r4 = arg1;
uint32_t idx = arg0 - 9u;
uint8_t buf[8];
uint32_t lo = 0;
uint32_t hi = 0;
const uint32_t* p = 0;
uint32_t n = 0;
if (idx < 8u) {
    switch (idx) {
    case 0: n = 1u; p = (const uint32_t*)(uintptr_t)0x0046C8A0u; break;
    case 1: n = 2u; p = (const uint32_t*)(uintptr_t)0x0046C8A8u; break;
    case 2: n = 3u; p = (const uint32_t*)(uintptr_t)0x0046C8B0u; break;
    case 3: n = 4u; p = (const uint32_t*)(uintptr_t)0x0046C8B8u; break;
    case 4: n = 5u; p = (const uint32_t*)(uintptr_t)0x0046C8C0u; break;
    case 5: n = 7u; p = (const uint32_t*)(uintptr_t)0x0046C8C8u; break;
    case 6: n = 8u; p = (const uint32_t*)(uintptr_t)0x0046C8D0u; break;
    case 7:
        p = (const uint32_t*)(uintptr_t)0x0046C8D8u;
        lo = p[0];
        hi = p[1];
        *(uint32_t*)(buf + 0) = lo;
        *(uint32_t*)(buf + 4) = hi;
        r4[0] = 9u;
        r4[1] = 9u;
        for (uint32_t i = 2u; i < 5u; i++) {
            r4[i] = 10u;
        }
        for (uint32_t i = 5u; i < 0x10u; i++) {
            r4[i] = buf[FUN_003e9f3c(7u)];
        }
        return;
    default:
        return;
    }
    lo = p[0];
    hi = p[1];
    *(uint32_t*)(buf + 0) = lo;
    *(uint32_t*)(buf + 4) = hi;
    FUN_004b4b54(r4, n, lo, hi);
    for (uint32_t i = 5u; i < 0x10u; i++) {
        r4[i] = buf[FUN_003e9f3c(8u)];
    }
}
}
