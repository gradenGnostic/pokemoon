// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_002d7ee4(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_002d7ee4");
extern "C" void Auto_002d7ee4(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint8_t* self = (uint8_t*)arg0;
if (arg1 >= 0x324u) {
}
if (arg2 > 3u) {
}
if (arg3 > 0x64u) {
}
*(uint16_t*)(self + 0x56) = (uint16_t)arg1;
*(uint8_t*)(self + 0x5A) = 1u;
*(uint8_t*)(self + 0x58) = (uint8_t)arg2;
*(uint8_t*)(self + 0x59) = (uint8_t)arg3;
}
