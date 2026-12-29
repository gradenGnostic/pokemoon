// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
static uint32_t crc32_table_00358de8[256];
extern const uint32_t literal_00358E38;
extern "C" void Auto_00358de8() __asm__("Auto_00358de8");
extern "C" void Auto_00358de8() {
uint32_t i = 0;
while (i < 256) {
    uint32_t c = i;
    uint32_t n = 4;
    while (n != 0) {
        c = (c & 1u) ? (literal_00358E38 ^ (c >> 1)) : (c >> 1);
        c = (c & 1u) ? (literal_00358E38 ^ (c >> 1)) : (c >> 1);
        --n;
    }
    crc32_table_00358de8[i] = c;
    ++i;
}
}
