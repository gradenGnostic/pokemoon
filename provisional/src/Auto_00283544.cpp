// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t g_0028364c;
int32_t FUN_00283624(uint32_t);
int32_t FUN_0028362C(uint32_t, uint32_t);
int32_t FUN_00283634(uint32_t, uint32_t);
int32_t FUN_0028363C(uint32_t, uint32_t);
int32_t FUN_00283644(uint32_t);
extern "C" int32_t Auto_00283544(uint32_t arg0) __asm__("Auto_00283544");
extern "C" int32_t Auto_00283544(uint32_t arg0) {
if ((arg0 & 0x80000000u) == 0u) return 0;
uint32_t mod = (arg0 & 0x3FC00u) >> 10;
uint32_t code = arg0 & 0x3FFu;
if (mod == 6u && code == 0x1Au) return FUN_00283634(code, mod);
uint32_t g = g_0028364c;
if (code == g) return FUN_00283644(code);
if (code > g) {
    uint32_t diff = code - g;
    if (diff < 9u) {
        switch (diff) {
            case 0u:
            case 1u:
            case 3u:
            case 4u:
            case 5u:
            case 6u:
                return FUN_00283624(code);
            case 2u:
                return FUN_0028362C(code, diff);
            case 7u:
                return FUN_00283634(code, diff);
            case 8u:
                return FUN_0028363C(code, diff);
            default:
                break;
        }
    }
    return FUN_00283644(code);
} else {
    if (code == 0x3ECu) return FUN_00283644(code);
    if (code > 0x3ECu) {
        uint32_t x = code - 0x3EDu;
        if (x == 0u || x == 1u) return FUN_00283644(code);
        if (x == 2u) return -43;
        if (x == 3u) return -10;
        return FUN_00283644(code);
    } else {
        if (code == 7u) return -8;
        if (code == 8u) return -10;
        if (code == 0x3E8u) return FUN_00283644(code);
        if (code - 0x3EAu == 0u) return -2;
        return FUN_00283644(code);
    }
}
}
