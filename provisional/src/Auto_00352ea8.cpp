// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00352ea8(void* arg0, const uint32_t* arg1) __asm__("Auto_00352ea8");
extern "C" void Auto_00352ea8(void* arg0, const uint32_t* arg1) {
uint8_t* p = *(uint8_t**)((uint8_t*)arg0 + 0x10);
uint8_t* q = *(uint8_t**)(p + 0x10);
const uint32_t* src = arg1;
uint32_t* dst = (uint32_t*)(q + 0x1c);
dst[0] = src[0];
dst[1] = src[1];
dst[2] = src[2];
q[0x44] = (uint8_t)((q[0x44] & 0xEF) | 0x10);
}
