// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_004a2d78(uint8_t* arg0);
extern "C" int32_t Auto_004280e0(uint8_t* arg0) __asm__("Auto_004280e0");
extern "C" int32_t Auto_004280e0(uint8_t* arg0) {
uint8_t* base = arg0;
int32_t result = FUN_004a2d78(base);
if (result != 0) {
    base[0x24] = (uint8_t)3;
    return result;
}
{
    uint8_t state = base[0x25];
    if (state == (uint8_t)0) {
        uint8_t v = base[0x44];
        if (v == (uint8_t)0) {
            base[0x24] = (uint8_t)3;
            return 0;
        }
        if (v == (uint8_t)1) {
            base[0x24] = (uint8_t)0;
            base[0x25] = (uint8_t)1;
            return 0;
        }
        if (v == (uint8_t)2) {
            base[0x24] = (uint8_t)0;
            base[0x25] = (uint8_t)2;
            return 0;
        }
        if (v == (uint8_t)3) {
            base[0x24] = (uint8_t)0;
            base[0x25] = (uint8_t)3;
            return 0;
        }
        base[0x24] = (uint8_t)3;
        return 0;
    }
    if (state == (uint8_t)1) {
        uint8_t v = base[0x68];
        base[0x28] = (uint8_t)((v == (uint8_t)1) ? 1 : 2);
        base[0x25] = (uint8_t)0;
        base[0x24] = (uint8_t)0;
        return 0;
    }
    if (state == (uint8_t)2) {
        uint8_t v = base[0x74];
        base[0x39] = (uint8_t)((v == (uint8_t)1) ? 0 : 1);
        base[0x3c] = base[0x78];
        base[0x3d] = base[0x79];
        base[0x3e] = base[0x7a];
        base[0x3f] = base[0x7b];
        base[0x28] = (uint8_t)3;
        base[0x25] = (uint8_t)0;
        base[0x24] = (uint8_t)0;
        return 0;
    }
    if (state == (uint8_t)3) {
        uint8_t v = base[0xad];
        base[0x28] = (uint8_t)((v == (uint8_t)1) ? 5 : 4);
        base[0x48] = (uint8_t)0;
        base[0x49] = (uint8_t)0;
        base[0x4a] = (uint8_t)0;
        base[0x4b] = (uint8_t)0;
        base[0x4c] = (uint8_t)0;
        base[0x25] = (uint8_t)0;
        base[0x24] = (uint8_t)0;
        return 0;
    }
}
return 0;
}
