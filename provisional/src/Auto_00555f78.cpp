// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern const uint8_t sbox_table[];
extern "C" void Auto_00555f78(uint32_t* arg0, uint32_t* arg1, int32_t arg2) __asm__("Auto_00555f78");
extern "C" void Auto_00555f78(uint32_t* arg0, uint32_t* arg1, int32_t arg2) {
if (arg2 != 16) return;
((uint8_t*)arg0)[0xB0] = 1;
arg0[0] = arg1[0];
arg0[1] = arg1[1];
arg0[2] = arg1[2];
arg0[3] = arg1[3];
uint32_t t = arg1[3];
for (uint32_t i = 4; i < 44; ++i) {
    if ((i % 4) == 0) {
        uint32_t w = t;
        uint8_t a = (uint8_t)(w >> 24);
        uint8_t b = (uint8_t)(w >> 16);
        uint8_t c = (uint8_t)(w >> 8);
        uint8_t d = (uint8_t)w;
        uint8_t rcon = sbox_table[0x200 + (i / 4) - 1];
        t = ((uint32_t)sbox_table[d] << 24) | ((uint32_t)sbox_table[a] << 16) | ((uint32_t)sbox_table[b] << 8) | ((uint32_t)(sbox_table[c] ^ rcon));
    }
    t ^= arg0[i - 4];
    arg0[i] = t;
}
}
