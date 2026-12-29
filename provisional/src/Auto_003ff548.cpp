// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* DAT_003ff5ec;
extern void* DAT_003ff5f4;
void FUN_001074bc(uint32_t arg0, uint32_t arg1, uint32_t arg2);
extern "C" void* Auto_003ff548(void* arg0) __asm__("Auto_003ff548");
extern "C" void* Auto_003ff548(void* arg0) {
if (DAT_003ff5ec != 0) {
    FUN_001074bc(0, 0, 0);
}
DAT_003ff5ec = arg0;
*(void**)arg0 = DAT_003ff5f4;
*(uint8_t*)((uint8_t*)arg0 + 4) = 0;
*(uint8_t*)((uint8_t*)arg0 + 5) = 0;
*(uint8_t*)((uint8_t*)arg0 + 6) = 0;
*(uint32_t*)((uint8_t*)arg0 + 8) = 0;
*(uint32_t*)((uint8_t*)arg0 + 0xC) = 0;
*(uint32_t*)((uint8_t*)arg0 + 0x10) = 0;
*(uint32_t*)((uint8_t*)arg0 + 0x14) = 0;
*(uint32_t*)((uint8_t*)arg0 + 0x18) = 0;
*(uint32_t*)((uint8_t*)arg0 + 0x1C) = 0;
*(uint32_t*)((uint8_t*)arg0 + 0x20) = 0;
*(uint32_t*)((uint8_t*)arg0 + 0x24) = 0;
*(uint32_t*)((uint8_t*)arg0 + 0x28) = 0;
*(uint32_t*)((uint8_t*)arg0 + 0x2C) = 0;
*(uint32_t*)((uint8_t*)arg0 + 0x30) = 0;
*(uint32_t*)((uint8_t*)arg0 + 0x34) = 0;
*(uint32_t*)((uint8_t*)arg0 + 0x38) = 0;
*(uint32_t*)((uint8_t*)arg0 + 0x3C) = 0;
*(uint32_t*)((uint8_t*)arg0 + 0x40) = 0;
*(uint32_t*)((uint8_t*)arg0 + 0x44) = 0;
*(uint32_t*)((uint8_t*)arg0 + 0x48) = 0;
*(uint8_t*)((uint8_t*)arg0 + 0x4C) = 0;
*(uint32_t*)((uint8_t*)arg0 + 0x50) = 0;
*(uint8_t*)((uint8_t*)arg0 + 0x54) = 0;
*(uint8_t*)((uint8_t*)arg0 + 0x55) = 0;
*(uint32_t*)((uint8_t*)arg0 + 0x58) = 0;
return arg0;
}
