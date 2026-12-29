// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00100050(void* arg0, const void* arg1, uint32_t arg2);
extern const void* g_003AC644;
extern const float g_003AC648;
extern "C" void* Auto_003ac5a0(void* arg0) __asm__("Auto_003ac5a0");
extern "C" void* Auto_003ac5a0(void* arg0) {
uint8_t* base = (uint8_t*)arg0;
uint8_t* p14 = base + 0x14;
*(uint32_t*)(base + 0x14) = 0;
*(uint32_t*)(base + 0x2c) = 0;
*(uint32_t*)(base + 0x30) = 0;
*(uint32_t*)(base + 0x34) = 0xFFFFFFFFu;
*(uint32_t*)(base + 0x38) = 0xFFFFFFFFu;
*(uint32_t*)(base + 0x3c) = 0xFFFFFFFFu;
*(uint32_t*)(base + 0x40) = 0xFFFFFFFFu;
*(uint32_t*)(p14 + 0x30) = 0;
*(uint32_t*)(p14 + 0x34) = 0;
*(uint32_t*)(p14 + 0x38) = 0;
*(uint32_t*)(p14 + 0x3c) = 0;
*(uint32_t*)(p14 + 0x40) = 0;
*(uint32_t*)(p14 + 0x44) = 0;
*(uint16_t*)(p14 + 0x48) = 0;
*(uint16_t*)(p14 + 0x4a) = 0;
uint8_t* r = (uint8_t*)FUN_00100050(p14 + 0x4c, g_003AC644, 0x0Du);
uint8_t* t = r - 4;
*(float*)(t + 0x38) = g_003AC648;
*(uint8_t*)(t + 0x3c) = 0x7Fu;
*(uint8_t*)(t + 0x3f) = 0;
*(uint32_t*)(t + 0x40) = 0xFFFFFFFFu;
*(uint16_t*)(t + 0x3d) = 0;
uint8_t* t2 = t - 0x48;
*(uint8_t*)(t2 + 0x8c) = 0;
*(uint32_t*)(t2 + 0x90) = 0;
*(uint32_t*)(t2 + 0x94) = 0;
*(uint32_t*)(t2 + 0x98) = 0;
*(uint8_t*)(t2 + 0x9c) = 0;
*(uint32_t*)(t2 + 0xa4) = 0;
return t2 - 0x14;
}
