// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_00265d50(uint32_t);
extern "C" uint32_t Auto_00265a9c(uint8_t* arg0) __asm__("Auto_00265a9c");
extern "C" uint32_t Auto_00265a9c(uint8_t* arg0) {
uint8_t mode = arg0[0];
if (mode == 0 || mode >= 0x0e) return FUN_00265d50(0x21);
if (!(mode == 1 || mode == 2 || mode == 3 || mode == 6 || mode == 7 || mode == 8 || mode == 9)) return 0;
uint8_t r2 = arg0[0x218];
if (r2 == 0) return FUN_00265d50(0x1d);
r2 = arg0[3];
if (r2 > 7) return FUN_00265d50(0x27);
r2 = arg0[5];
if (r2 > 7) return FUN_00265d50(0xc1);
if (mode != 1 && mode != 3) return 0;
r2 = arg0[4];
if (r2 == 0) {
    if (arg0[0x18] != 0) return 0;
} else if (r2 == 1) {
    if (*(uint16_t*)(arg0 + 0x18) != 0) return 0;
} else if (r2 == 2) {
    return 0;
} else if (mode == 3 && (r2 == 3 || r2 == 4)) {
    return 0;
}
return FUN_00265d50(0x1e);
}
