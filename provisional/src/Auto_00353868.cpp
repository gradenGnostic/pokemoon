// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00353868(uint8_t* arg0, uint32_t* arg1) __asm__("Auto_00353868");
extern "C" void Auto_00353868(uint8_t* arg0, uint32_t* arg1) {
uint8_t* o = arg0;
uint8_t* p = *(uint8_t**)(o + 0x10);
p = *(uint8_t**)(p + 0x10);
uint32_t* dst = (uint32_t*)(p + 0x28);
dst[0] = arg1[0];
dst[1] = arg1[1];
dst[2] = arg1[2];
uint8_t b = *(p + 0x44);
b = (uint8_t)((b & 0xef) | 0x10);
*(p + 0x44) = b;
}
