// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_0x2604d8(uint32_t, uint32_t, uint32_t, uint32_t*);
extern "C" void Auto_0040c954(void* arg0, uint32_t* arg1, uint32_t* arg2) __asm__("Auto_0040c954");
extern "C" void Auto_0040c954(void* arg0, uint32_t* arg1, uint32_t* arg2) {
const uint32_t* src = (const uint32_t*)arg1;
uint32_t* dst = (uint32_t*)((uint8_t*)arg0 + 8);
for (int i = 0; i < 6; ++i) dst[i] = src[i];
uint32_t* p = arg2;
*(uint32_t*)((uint8_t*)arg0 + 0x20) = p[0];
*(uint32_t*)((uint8_t*)arg0 + 0x24) = p[1];
*(uint8_t*)((uint8_t*)arg0 + 0x2c) = 0;
*(uint8_t*)((uint8_t*)arg0 + 0x2d) = 0;
*(uint32_t*)((uint8_t*)arg0 + 0x28) = FUN_0x2604d8(p[0], 0, p[1], (uint32_t*)((uint8_t*)arg0 + 0x20));
}
