// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_00269018(uint8_t* arg0, const uint8_t* arg1, int32_t arg2) __asm__("Auto_00269018");
extern "C" uint32_t Auto_00269018(uint8_t* arg0, const uint8_t* arg1, int32_t arg2) {
uint32_t size8 = (uint32_t)arg1[8] | ((uint32_t)arg1[9] << 8) | ((uint32_t)arg1[10] << 16) | ((uint32_t)arg1[11] << 24);
uint32_t off16 = (uint32_t)arg2 * 16u;
uint32_t end1 = off16 + 16u;
if (size8 < end1) {
    return 0u;
}
uint32_t table_off = (uint32_t)arg1[16] | ((uint32_t)arg1[17] << 8) | ((uint32_t)arg1[18] << 16) | ((uint32_t)arg1[19] << 24);
uint32_t limit4 = (uint32_t)arg1[4] | ((uint32_t)arg1[5] << 8) | ((uint32_t)arg1[6] << 16) | ((uint32_t)arg1[7] << 24);
uint32_t rec_off = off16 + table_off;
if (limit4 < rec_off + 16u) {
    return 0u;
}
uint32_t base32 = (uint32_t)arg1[0] | ((uint32_t)arg1[1] << 8) | ((uint32_t)arg1[2] << 16) | ((uint32_t)arg1[3] << 24);
const uint8_t *rec = (const uint8_t *)(uintptr_t)base32 + rec_off;
uint8_t swap_flag = arg1[0x20];
for (int i = 0; i < 3; ++i) {
    const uint8_t *p = rec + (uint32_t)i * 4u;
    uint32_t v = (uint32_t)p[0] | ((uint32_t)p[1] << 8) | ((uint32_t)p[2] << 16) | ((uint32_t)p[3] << 24);
    uint32_t b3 = (uint32_t)p[3];
    if (swap_flag != 0u) {
        v = (v & 0x00FFFFFFu) | (b3 << 24);
    } else {
        uint32_t r = ((v & 0x000000FFu) << 24) | ((v & 0x0000FF00u) << 8) | ((v & 0x00FF0000u) >> 8) | ((v & 0xFF000000u) >> 24);
        v = (r & 0xFFFFFF00u) | b3;
    }
    if (i == 2 && v != 0u) {
        uint32_t addend = (uint32_t)arg1[0x1c] | ((uint32_t)arg1[0x1d] << 8) | ((uint32_t)arg1[0x1e] << 16) | ((uint32_t)arg1[0x1f] << 24);
        v = v + addend;
    }
    arg0[(uint32_t)i * 4u + 0u] = (uint8_t)(v & 0xFFu);
    arg0[(uint32_t)i * 4u + 1u] = (uint8_t)((v >> 8) & 0xFFu);
    arg0[(uint32_t)i * 4u + 2u] = (uint8_t)((v >> 16) & 0xFFu);
    arg0[(uint32_t)i * 4u + 3u] = (uint8_t)((v >> 24) & 0xFFu);
}
uint32_t h0 = (uint32_t)rec[0x0c] | ((uint32_t)rec[0x0d] << 8);
uint32_t h1 = (uint32_t)rec[0x0e] | ((uint32_t)rec[0x0f] << 8);
if (swap_flag == 0u) {
    h0 = ((h0 & 0x00FFu) << 8) | ((h0 & 0xFF00u) >> 8);
    h1 = ((h1 & 0x00FFu) << 8) | ((h1 & 0xFF00u) >> 8);
}
arg0[0x0c] = (uint8_t)(h0 & 0xFFu);
arg0[0x0d] = (uint8_t)((h0 >> 8) & 0xFFu);
arg0[0x0e] = (uint8_t)(h1 & 0xFFu);
arg0[0x0f] = (uint8_t)((h1 >> 8) & 0xFFu);
arg0[0x10] = arg1[0];
arg0[0x11] = arg1[1];
arg0[0x12] = arg1[2];
arg0[0x13] = arg1[3];
return 1u;
}
