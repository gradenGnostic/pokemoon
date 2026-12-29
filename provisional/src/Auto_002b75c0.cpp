// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_002b49e0(uint32_t);
extern "C" void Auto_002b75c0(void* arg0, const void* arg1) __asm__("Auto_002b75c0");
extern "C" void Auto_002b75c0(void* arg0, const void* arg1) {
uint8_t* d = (uint8_t*)arg0;
const uint8_t* s = (const uint8_t*)arg1;
d[0] = (uint8_t)FUN_002b49e0((uint32_t)s[0]);
*(uint32_t*)(d + 4) = *(const uint32_t*)(s + 4);
d[8] = (s[1] != 0) ? 1 : 0;
*(uint32_t*)(d + 0x0c) = *(const uint32_t*)(s + 8);
*(uint32_t*)(d + 0x10) = *(const uint32_t*)(s + 0x0c);
*(uint32_t*)(d + 0x14) = *(const uint32_t*)(s + 0x44);
*(uint32_t*)(d + 0x18) = *(const uint32_t*)(s + 0x48);
*(uint32_t*)(d + 0x1c) = *(const uint32_t*)(s + 0x18);
*(uint32_t*)(d + 0x20) = *(const uint32_t*)(s + 0x14);
*(uint32_t*)(d + 0x28) = *(const uint32_t*)(s + 0x20);
*(uint32_t*)(d + 0x24) = *(const uint32_t*)(s + 0x24);
}
