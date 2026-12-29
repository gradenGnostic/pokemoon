// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_00277d10(uint8_t* arg0, uint32_t arg1, uint32_t arg2) __asm__("Auto_00277d10");
extern "C" uint32_t Auto_00277d10(uint8_t* arg0, uint32_t arg1, uint32_t arg2) {
uint32_t crc = arg2;
uint32_t table[256];
for (uint32_t i = 0; i < 256; ++i) {
uint32_t c = i;
for (int k = 0; k < 8; ++k) c = (c & 1) ? ((c >> 1) ^ 0xEDB88320u) : (c >> 1);
table[i] = c;
}
for (uint32_t i = 0; i < arg1; ++i) crc = table[(crc ^ arg0[i]) & 0xffu] ^ (crc >> 8);
return ~crc;
}
