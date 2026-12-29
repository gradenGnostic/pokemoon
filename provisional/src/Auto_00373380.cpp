// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t g_0037345c;
extern "C" uint32_t Auto_00373380(const uint8_t* arg0, uint32_t arg1) __asm__("Auto_00373380");
extern "C" uint32_t Auto_00373380(const uint8_t* arg0, uint32_t arg1) {
static uint16_t table[256];
static uint8_t inited = 0;
if (inited == 0) {
    uint32_t poly = g_0037345c;
    for (uint32_t i = 0; i < 256u; ++i) {
        uint32_t v = i;
        for (uint32_t j = 0; j < 4u; ++j) {
            uint32_t t = (v & 1u) ? (poly ^ (v >> 1)) : (v >> 1);
            v = (t & 1u) ? (poly ^ (t >> 1)) : (t >> 1);
        }
        table[i] = (uint16_t)v;
    }
    inited = 1;
}
uint32_t crc = 0;
if (arg1 != 0) {
    const uint8_t* p = arg0;
    uint32_t len = arg1;
    if ((len & 1u) != 0) {
        uint8_t b = *p++;
        crc = table[b];
        len >>= 1;
    } else {
        len >>= 1;
    }
    while (len != 0) {
        uint8_t b0 = p[0];
        uint8_t b1 = p[1];
        p += 2;
        uint32_t idx = (uint32_t)b0 ^ (crc & 0xFFu);
        uint32_t t0 = table[idx];
        t0 ^= (crc >> 8);
        uint32_t idx2 = (uint32_t)b1 ^ (t0 & 0xFFu);
        uint32_t t1 = table[idx2];
        crc = t1 ^ (t0 >> 8);
        --len;
    }
}
return (uint32_t)(uint16_t)crc;
}
