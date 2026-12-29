// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern const float g_literal_002AB8D8;
extern const float g_literal_002AB8DC;
extern "C" void Auto_002ab854(uint8_t* arg0) __asm__("Auto_002ab854");
extern "C" void Auto_002ab854(uint8_t* arg0) {
uint8_t* p = arg0;
float s0 = g_literal_002AB8D8;
float s1 = g_literal_002AB8DC;
*(uint8_t**)(p + 0x04) = p + 0x04;
*(uint32_t*)(p + 0x00) = 0;
*(uint8_t**)(p + 0x08) = p + 0x04;
*(uint32_t*)(p + 0x0C) = 0;
*(uint8_t**)(p + 0x10) = p + 0x10;
*(uint8_t**)(p + 0x14) = p + 0x10;
*(uint32_t*)(p + 0x18) = 0;
*(uint8_t**)(p + 0x1C) = p + 0x1C;
*(uint8_t**)(p + 0x20) = p + 0x1C;
*(uint32_t*)(p + 0x24) = 0;
*(uint8_t**)(p + 0x28) = p + 0x28;
*(uint8_t**)(p + 0x2C) = p + 0x28;
*(uint32_t*)(p + 0x38) = 0;
*(uint32_t*)(p + 0x34) = 0x7FFFFFFF;
*(uint32_t*)(p + 0x30) = 1;
*(float*)(p + 0x3C) = s1;
*(float*)(p + 0x40) = s0;
*(uint32_t*)(p + 0x44) = 0xFFFFFFFF;
*(float*)(p + 0x48) = s0;
*(float*)(p + 0x4C) = s0;
*(uint8_t*)(p + 0x58) = 0;
*(float*)(p + 0x50) = s0;
*(float*)(p + 0x54) = s0;
}
