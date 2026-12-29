// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_003158a4(uint32_t arg0);
extern "C" void Auto_0049ebc4(uint8_t* arg0, uint8_t* arg1, const uint8_t* arg2, const uint8_t* arg3) __asm__("Auto_0049ebc4");
extern "C" void Auto_0049ebc4(uint8_t* arg0, uint8_t* arg1, const uint8_t* arg2, const uint8_t* arg3) {
*(uint16_t*)(arg1 + 0x18) = *(const uint16_t*)(arg2 + 0);
*(uint16_t*)(arg1 + 0x1c) = (uint16_t)(*(const uint8_t*)(arg2 + 4));
*(uint8_t*)(arg1 + 0x1a) = *(const uint8_t*)(arg2 + 5);
*(uint32_t*)(arg1 + 0x10) = *(const uint32_t*)(arg0 + 0x204);
*(uint32_t*)(arg1 + 0x14) = 0;
FUN_003158a4((uint32_t)*(const uint16_t*)(arg2 + 0));
{
    uint8_t v = *(const uint8_t*)(arg2 + 0x10);
    if (v == 1) {
        *(uint16_t*)(arg1 + 0x1e) = 0;
    } else if (v == 2) {
        *(uint16_t*)(arg1 + 0x1e) = 1;
    } else {
        if ((*(const uint32_t*)(arg3 + 4) & 0x10u) != 0) {
            uint8_t t = *(const uint8_t*)(arg0 + 0x1f9);
            if (t == 0) *(uint16_t*)(arg1 + 0x1e) = 1;
            else if (t == 1) *(uint16_t*)(arg1 + 0x1e) = 0;
        }
    }
}
{
    uint8_t m = *(const uint8_t*)(arg2 + 6);
    if (m == 1) {
        *(uint32_t*)(arg1 + 8) = 0xFFFFFFFFu;
        *(uint32_t*)(arg1 + 0x0c) = 2;
    } else if (m == 2) {
        *(uint32_t*)(arg1 + 8) = 0xFFFFFFFFu;
        *(uint32_t*)(arg1 + 0x0c) = 1;
    }
}
{
    uint32_t f0 = *(const uint32_t*)(arg3 + 0);
    *(uint8_t*)(arg1 + 0x23) = (uint8_t)(((f0 >> 3) & 2u) + 1u);
    if ((f0 & 0x100u) != 0) {
        *(uint8_t*)(arg1 + 0x34) = 3;
    } else {
        *(uint8_t*)(arg1 + 0x34) = *(const uint8_t*)(arg2 + 0x11);
        *(uint16_t*)(arg1 + 0x24) = *(const uint16_t*)(arg2 + 0x14);
        *(uint16_t*)(arg1 + 0x26) = *(const uint16_t*)(arg2 + 0x16);
        *(uint16_t*)(arg1 + 0x28) = *(const uint16_t*)(arg2 + 0x18);
        *(uint16_t*)(arg1 + 0x2a) = *(const uint16_t*)(arg2 + 0x1a);
        *(uint16_t*)(arg1 + 0x2c) = *(const uint16_t*)(arg2 + 0x1c);
        *(uint16_t*)(arg1 + 0x2e) = *(const uint16_t*)(arg2 + 0x1e);
    }
}
{
    uint8_t g = *(const uint8_t*)(arg2 + 7);
    if (g == 1 || g == 2 || g == 3) *(uint8_t*)(arg1 + 0x22) = (uint8_t)(g - 1);
    uint32_t h2 = (uint32_t)*(const uint16_t*)(arg2 + 0x12) - 1u;
    if (h2 < 0x19u) {
        *(uint16_t*)(arg1 + 0x20) = (uint16_t)h2;
    } else if ((*(const uint32_t*)(arg3 + 4) & 8u) != 0) {
        *(uint16_t*)(arg1 + 0x20) = (uint16_t)(*(const uint8_t*)(arg0 + 0x1fa));
    }
}
}
