// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_0049ee00(const void* arg0, void* arg1) __asm__("Auto_0049ee00");
extern "C" void Auto_0049ee00(const void* arg0, void* arg1) {
*(uint16_t*)((uint8_t*)arg1 + 0) = *(const uint16_t*)((const uint8_t*)arg0 + 0);
*(uint16_t*)((uint8_t*)arg1 + 2) = *(const uint16_t*)((const uint8_t*)arg0 + 2);
*(uint32_t*)((uint8_t*)arg1 + 8) = *(const uint32_t*)((const uint8_t*)arg0 + 4);
*(uint32_t*)((uint8_t*)arg1 + 0xc) = *(const uint32_t*)((const uint8_t*)arg0 + 8);
*(uint32_t*)((uint8_t*)arg1 + 0x10) = *(const uint32_t*)((const uint8_t*)arg0 + 0xc);
*(uint32_t*)((uint8_t*)arg1 + 0x14) = *(const uint32_t*)((const uint8_t*)arg0 + 0x10);
*(uint32_t*)((uint8_t*)arg1 + 0x18) = *(const uint32_t*)((const uint8_t*)arg0 + 0x14);
*(uint32_t*)((uint8_t*)arg1 + 0x1c) = *(const uint32_t*)((const uint8_t*)arg0 + 0x18);
*(uint32_t*)((uint8_t*)arg1 + 0x20) = *(const uint32_t*)((const uint8_t*)arg0 + 0x1c);
*(uint32_t*)((uint8_t*)arg1 + 4) = *(const uint32_t*)((const uint8_t*)arg0 + 0x20);
}
