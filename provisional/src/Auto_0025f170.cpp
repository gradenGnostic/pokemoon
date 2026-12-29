// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_0025f170(void* arg0, const void* arg1) __asm__("Auto_0025f170");
extern "C" void Auto_0025f170(void* arg0, const void* arg1) {
uint8_t* dst = (uint8_t*)arg0;
const uint8_t* src = (const uint8_t*)arg1;
*(uint32_t*)(dst + 0x0C) = *(const uint32_t*)(src + 0);
*(uint32_t*)(dst + 0x10) = *(const uint32_t*)(src + 4);
*(uint16_t*)(dst + 0x14) = *(const uint16_t*)(src + 8);
uint8_t* p = (uint8_t*)(uintptr_t)*(uint32_t*)(dst + 0x68);
*(uint32_t*)(p + 0x14) = *(uint32_t*)(dst + 0x0C);
*(uint32_t*)(p + 0x18) = *(uint32_t*)(dst + 0x10);
*(uint16_t*)(p + 0x1C) = *(uint16_t*)(dst + 0x14);
*(uint16_t*)(p + 0x6C) = (uint16_t)(*(uint16_t*)(p + 0x6C) | 0x10);
}
