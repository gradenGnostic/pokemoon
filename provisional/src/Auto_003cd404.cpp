// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void FUN_003158a4(uint32_t, uint32_t);
extern "C" uint32_t FUN_0031587c(uint32_t);
extern "C" int32_t Auto_003cd404(const uint8_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_003cd404");
extern "C" int32_t Auto_003cd404(const uint8_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
const uint8_t* p = arg0;
uint16_t v28 = (uint16_t)((uint16_t)p[0x28] | ((uint16_t)p[0x29] << 8));
if (v28 == 0u) return 0;
if ((uint32_t)v28 > 0x270Fu) return 0;

FUN_003158a4((uint32_t)v28, 0u);
uint32_t rnd = FUN_0031587c(0x1fu);

uint32_t f08 = (uint32_t)p[0x08] | ((uint32_t)p[0x09] << 8) | ((uint32_t)p[0x0a] << 16) | ((uint32_t)p[0x0b] << 24);
uint32_t f0c = (uint32_t)p[0x0c] | ((uint32_t)p[0x0d] << 8) | ((uint32_t)p[0x0e] << 16) | ((uint32_t)p[0x0f] << 24);
uint32_t f10 = (uint32_t)p[0x10] | ((uint32_t)p[0x11] << 8) | ((uint32_t)p[0x12] << 16) | ((uint32_t)p[0x13] << 24);
uint32_t f14 = (uint32_t)p[0x14] | ((uint32_t)p[0x15] << 8) | ((uint32_t)p[0x16] << 16) | ((uint32_t)p[0x17] << 24);

uint32_t bits = 0;
uint32_t m = f08 | f0c | f10 | f14;
while (m != 0u) {
    m >>= 1;
    ++bits;
}

int32_t rnd_signed;
if ((rnd & 0x80000000u) == 0u) {
    rnd_signed = (int32_t)rnd;
} else {
    rnd_signed = (int32_t)(rnd - 0x80000000u) - 2147483647 - 1;
}
if ((int32_t)p[0x2a] >= rnd_signed) return 0;
if (bits > rnd) return 0;

uint8_t r5 = p[0x2b];
uint32_t r = FUN_0031587c(0x14u) & 0xffu;

if (r == 0u) {
    if (r5 != 0u) return 0;
    if ((uint32_t)(f0c + f14) != 0u) return 0;
    if (p[0x2d] == 1u) return 0;
} else if (r == 0xfeu) {
    if (r5 != 1u) return 0;
    if ((uint32_t)(f08 + f10) != 0u) return 0;
    if (p[0x2d] == 1u) return 0;
} else if (r == 0xffu) {
    if (r5 != 2u) return 0;
    if ((uint32_t)(f0c + f14) != 0u) return 0;
    if (p[0x2d] == 1u) return 0;
} else {
    if (r5 != 0u && r5 != 1u) return 0;
}

uint8_t v2c = p[0x2c];
if (v2c != 0u && v2c != 1u) return 0;
uint8_t v2d = p[0x2d];
if (v2d == 0u || v2d == 1u) return 1;
return 0;
}
