// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00371764(uint8_t* arg0, const uint8_t* arg1, int32_t arg2, int32_t arg3) __asm__("Auto_00371764");
extern "C" void Auto_00371764(uint8_t* arg0, const uint8_t* arg1, int32_t arg2, int32_t arg3) {
static const uint8_t kB64TableA[] = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/";
static const uint8_t kB64TableB[] = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/";
const uint8_t *table = (arg3 != 0) ? kB64TableA : kB64TableB;
const uint8_t *src = arg1;
uint8_t *dst = arg0;
int32_t len = arg2;
int32_t full = len / 3;
int32_t i;
for (i = 0; i < full; ++i) {
    uint8_t b0 = src[i * 3 + 0];
    uint8_t b1 = src[i * 3 + 1];
    uint8_t b2 = src[i * 3 + 2];
    dst[i * 4 + 0] = table[(uint32_t)b0 >> 2];
    dst[i * 4 + 1] = table[(((uint32_t)b0 & 3U) << 4) | ((uint32_t)b1 >> 4)];
    dst[i * 4 + 2] = table[(((uint32_t)b1 & 0xFU) << 2) | ((uint32_t)b2 >> 6)];
    dst[i * 4 + 3] = table[(uint32_t)b2 & 0x3FU];
}
{
    int32_t rem = len - (full * 3);
    int32_t out = full * 4;
    int32_t in = full * 3;
    if (rem == 1) {
        uint8_t b0 = src[in];
        dst[out + 0] = table[(uint32_t)b0 >> 2];
        dst[out + 1] = table[((uint32_t)b0 & 3U) << 4];
        dst[out + 2] = (uint8_t)0x3D;
        dst[out + 3] = (uint8_t)0x3D;
    } else if (rem == 2) {
        uint8_t b0 = src[in + 0];
        uint8_t b1 = src[in + 1];
        dst[out + 0] = table[(uint32_t)b0 >> 2];
        dst[out + 1] = table[(((uint32_t)b0 & 3U) << 4) | ((uint32_t)b1 >> 4)];
        dst[out + 2] = table[((uint32_t)b1 & 0xFU) << 2];
        dst[out + 3] = (uint8_t)0x3D;
    }
}
}
