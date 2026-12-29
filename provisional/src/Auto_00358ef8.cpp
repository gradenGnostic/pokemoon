// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
static uint32_t crc32_table_00358ef8[256];
extern const void* const literal_00358F50;
extern const uint32_t literal_00358F54;
extern "C" void Auto_00358ef8(void* arg0) __asm__("Auto_00358ef8");
extern "C" void Auto_00358ef8(void* arg0) {
*(const void**)arg0 = literal_00358F50;
for (uint32_t i = 0; i < 256; ++i) {
    uint32_t c = i;
    for (uint32_t j = 0; j < 4; ++j) {
        c = (c & 1u) ? (literal_00358F54 ^ (c >> 1)) : (c >> 1);
        c = (c & 1u) ? (literal_00358F54 ^ (c >> 1)) : (c >> 1);
    }
    crc32_table_00358ef8[i] = c;
}
}
