// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t g_003bb70c;
static uint16_t g_crc16_table_003bb618[256];
static uint8_t g_crc16_init_003bb618;
extern "C" void Auto_003bb618(void* arg0, const uint8_t* arg1, uint32_t arg2) __asm__("Auto_003bb618");
extern "C" void Auto_003bb618(void* arg0, const uint8_t* arg1, uint32_t arg2) {
uint32_t i;
uint32_t crc;
*(uint32_t *)arg0 = g_003bb70c;
*(uint8_t *)((uint8_t *)arg0 + 4) = 0;
*(uint16_t *)((uint8_t *)arg0 + 6) = 0;
if (g_crc16_init_003bb618 == 0) {
    for (i = 0; i < 256U; i++) {
        uint32_t v = i;
        uint32_t j;
        for (j = 0; j < 4U; j++) {
            uint32_t t = (v & 1U) ? (0xA001U ^ (v >> 1)) : (v >> 1);
            v = (t & 1U) ? (0xA001U ^ (t >> 1)) : (t >> 1);
        }
        g_crc16_table_003bb618[i] = (uint16_t)v;
    }
    g_crc16_init_003bb618 = 1;
}
crc = 0;
*(uint16_t *)((uint8_t *)arg0 + 6) = 0;
*(uint8_t *)((uint8_t *)arg0 + 4) = 1;
if (arg2 != 0) {
    const uint8_t *p = arg1;
    uint32_t n = arg2;
    if ((n & 1U) != 0) {
        crc = (uint32_t)g_crc16_table_003bb618[*p];
        p++;
        n--;
    }
    n >>= 1;
    while (n != 0) {
        uint32_t idx = ((uint32_t)p[0] ^ crc) & 0xFFU;
        uint32_t t = (uint32_t)g_crc16_table_003bb618[idx] ^ (crc >> 8);
        uint32_t idx2 = ((uint32_t)p[1] ^ t) & 0xFFU;
        crc = (uint32_t)g_crc16_table_003bb618[idx2] ^ (t >> 8);
        p += 2;
        n--;
    }
}
*(uint16_t *)((uint8_t *)arg0 + 6) = (uint16_t)crc;
}
