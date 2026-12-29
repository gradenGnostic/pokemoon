// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_002aaab0(void* arg0, int32_t arg1, uint32_t* arg2) __asm__("Auto_002aaab0");
extern "C" void Auto_002aaab0(void* arg0, int32_t arg1, uint32_t* arg2) {
uint8_t* base = (uint8_t*)*(void**)((uint8_t*)arg0 + 4);
uint8_t* dst = base + (arg1 << 5);
const uint8_t* src = (const uint8_t*)arg2;
*(uint32_t*)(dst + 0) = *(const uint32_t*)(src + 0);
*(float*)(dst + 4) = *(const float*)(src + 4);
*(uint32_t*)(dst + 8) = *(const uint32_t*)(src + 8);
*(uint32_t*)(dst + 12) = *(const uint32_t*)(src + 12);
*(uint32_t*)(dst + 16) = *(const uint32_t*)(src + 16);
*(uint32_t*)(dst + 20) = *(const uint32_t*)(src + 20);
*(uint32_t*)(dst + 24) = *(const uint32_t*)(src + 24);
*(uint32_t*)(dst + 28) = *(const uint32_t*)(src + 28);
}
