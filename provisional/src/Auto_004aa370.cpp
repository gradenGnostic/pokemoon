// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_004a8bc0(uint32_t arg0, uint32_t arg1);
extern "C" void Auto_004aa370(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint8_t* arg3, uint8_t* arg4) __asm__("Auto_004aa370");
extern "C" void Auto_004aa370(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint8_t* arg3, uint8_t* arg4) {
uint32_t r4 = arg2;
uint32_t r5 = arg2;
if (arg1 == 0x15Fu) {
    r4 = 0u;
    r5 = 3u;
} else if (arg1 == 0x1A5u || arg1 == 0x22Bu || arg1 == 0x288u || arg1 == 0x2A9u || arg1 == 0x2EAu || arg1 == 0x30Au) {
    r4 = 0u;
    r5 = 1u;
} else if (arg1 == 0x306u) {
    if (r4 <= 6u) {
        r4 = 0u;
        r5 = 0u;
    }
} else if (arg1 == 0x292u) {
    if (r4 != 0u) {
        if (r4 <= 1u) {
            r4 = 0u;
            r5 = 0u;
        }
    }
} else if (arg1 == 0x2CEu) {
    if (r4 == 3u) {
        r4 = 0u;
        r5 = 0u;
    } else if (r4 == 2u) {
        r4 = 1u;
        r5 = 1u;
    }
} else if (arg1 == 0x14u) {
    if (r4 == 2u) {
        r4 = 1u;
        r5 = 1u;
    }
} else if (arg1 == 0x2DFu || arg1 == 0x2E2u || arg1 == 0x2F2u || arg1 == 0x2F6u || arg1 == 0x310u) {
    if (r4 == 1u) {
        r4 = 0u;
        r5 = 0u;
    }
} else {
    uint32_t limit = FUN_004a8bc0(arg0, arg1);
    if (limit <= r4) {
        r4 = 0u;
        r5 = 0u;
    }
}
*arg3 = (uint8_t)r4;
*arg4 = (uint8_t)r5;
}
