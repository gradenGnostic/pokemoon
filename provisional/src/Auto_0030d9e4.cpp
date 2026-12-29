// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_00311558(uint8_t* arg0);
uint32_t FUN_0027882c(uint8_t* arg0);
extern "C" uint32_t Auto_0030d9e4(uint8_t* arg0, const uint8_t* arg1, uint8_t* arg2) __asm__("Auto_0030d9e4");
extern "C" uint32_t Auto_0030d9e4(uint8_t* arg0, const uint8_t* arg1, uint8_t* arg2) {
uint16_t w = *(const uint16_t*)(arg1 + 0x18);
uint16_t h = *(const uint16_t*)(arg1 + 0x1a);
uint32_t slv = FUN_00311558(arg2);
uint32_t xw = (uint32_t)w - 1;
uint32_t nw = 0;
uint32_t mw = 0x80000000u;
while (nw < 32 && (xw & mw) == 0) {
    nw++;
    mw >>= 1;
}
uint32_t r8v = (nw == 0) ? 0u : (0x80000000u >> (nw - 1));
uint32_t xh = (uint32_t)h - 1;
uint32_t nh = 0;
uint32_t mh = 0x80000000u;
while (nh < 32 && (xh & mh) == 0) {
    nh++;
    mh >>= 1;
}
uint32_t sbv = (nh == 0) ? 0u : (0x80000000u >> (nh - 1));
uint8_t* base = arg0 + 0x24;
*(uint32_t*)(base + 0x10) = FUN_0027882c(arg2);
*(uint32_t*)(base + 0x00) = slv;
*(uint32_t*)(base + 0x04) = (uint32_t)w | ((uint32_t)h << 16);
*(uint32_t*)(base + 0x0c) = ((uint32_t)r8v & 0xFFFFu) | (((uint32_t)sbv & 0xFFFFu) << 16);
base[8] = 6;
base[9] = 0;
arg0[0x38] = 0;
arg0[0x39] = 1;
return 1;
}
