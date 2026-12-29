// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern const float g_literal_002A88D4;
extern const float g_literal_002A88D8;
extern "C" void Auto_002a8850(uint8_t* arg0) __asm__("Auto_002a8850");
extern "C" void Auto_002a8850(uint8_t* arg0) {
uint8_t* p = arg0;
float s0 = g_literal_002A88D4;
float s1 = g_literal_002A88D8;
*(uint32_t*)(p + 0xA4) = 0;
*(uint32_t*)(p + 0xA8) = 0;
*(uint16_t*)(p + 0xCC) = 0;
*(uint16_t*)(p + 0xCE) = 0;
*(uint32_t*)(p + 0xB4) = 0;
*(uint8_t*)(p + 0xD0) = 0;
*(float*)(p + 0xB8) = s0;
*(uint8_t*)(p + 0xD1) = 0;
*(float*)(p + 0xBC) = s0;
*(float*)(p + 0xC0) = s0;
*(float*)(p + 0xC4) = s0;
*(uint32_t*)(p + 0xC8) = 0;
*(uint32_t*)(p + 0xF8) = 0;
*(float*)(p + 0xD4) = s0;
*(float*)(p + 0xD8) = s0;
*(float*)(p + 0xDC) = s0;
*(float*)(p + 0xE0) = s1;
*(float*)(p + 0xE4) = s1;
*(uint8_t*)(p + 0xE8) = 0;
*(uint8_t*)(p + 0xE9) = 0;
*(uint8_t*)(p + 0xEA) = 0;
*(uint8_t*)(p + 0xEB) = 0xFF;
*(uint8_t*)(p + 0xEC) = 0;
*(uint8_t*)(p + 0xED) = 0;
*(uint8_t*)(p + 0xEE) = 0;
*(uint8_t*)(p + 0xEF) = 0xFF;
*(float*)(p + 0xF0) = s0;
*(uint32_t*)(p + 0xFC) = 0;
}
