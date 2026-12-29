// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_003537a4(void* arg0, uint32_t* arg1) __asm__("Auto_003537a4");
extern "C" void Auto_003537a4(void* arg0, uint32_t* arg1) {
uint8_t* o1 = *(uint8_t**)((uint8_t*)arg0 + 0x10);
uint32_t s0 = arg1[0];
uint32_t s1 = arg1[1];
uint8_t* o2 = *(uint8_t**)(o1 + 0x10);
uint32_t* dst = (uint32_t*)(o2 + 0x34);
dst[0] = s0;
dst[1] = s1;
o2[0x44] = (uint8_t)((o2[0x44] & 0xEF) | 0x10);
}
