// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint8_t* Auto_0048bb78(uint8_t* arg0) __asm__("Auto_0048bb78");
extern "C" uint8_t* Auto_0048bb78(uint8_t* arg0) {
uint16_t count = *(uint16_t*)(arg0 + 0x10); uint8_t* result = 0; if (count == 0) return result; uint8_t* arr = arg0 + 0x14; uint32_t i = 0; while (i < count) { if (*(uint16_t*)(arr + i * 12) == 0x7000u) { uint32_t off = *(uint32_t*)(arr + i * 12 + 4); if (off != 0) result = arg0 + off; break; } ++i; } return result;
}
