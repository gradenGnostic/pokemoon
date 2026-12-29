// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern const float FLOAT_0029FF88;
extern const uint32_t DAT_0029FF8C;
extern "C" void Auto_0029ff4c(void* arg0) __asm__("Auto_0029ff4c");
extern "C" void Auto_0029ff4c(void* arg0) {
*(uint32_t*)((uint8_t*)arg0 + 4) = 0u; *(float*)((uint8_t*)arg0 + 0x10) = FLOAT_0029FF88; *(uint32_t*)((uint8_t*)arg0 + 8) = 0u; *(uint32_t*)((uint8_t*)arg0 + 0x0C) = 0u; *((uint8_t*)arg0 + 0x14) = 1u; *(uint32_t*)((uint8_t*)arg0 + 0x18) = 0u; *(uint32_t*)arg0 = DAT_0029FF8C; *(uint32_t*)((uint8_t*)arg0 + 0x1C) = 0u; *(uint16_t*)((uint8_t*)arg0 + 0x20) = 0u; *(uint16_t*)((uint8_t*)arg0 + 0x22) = 0u;
}
