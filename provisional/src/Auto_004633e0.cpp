// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_00463420;
extern "C" void Auto_004633e0(void* arg0) __asm__("Auto_004633e0");
extern "C" void Auto_004633e0(void* arg0) {
*(uint32_t*)((uint8_t*)arg0 + 8) = 0;
*(uint32_t*)((uint8_t*)arg0 + 0xC) = 0;
*((uint8_t*)arg0 + 0x10) = 0;
uint32_t v = DAT_00463420;
*(uint32_t*)arg0 = v;
*(uint32_t*)((uint8_t*)arg0 + 0x14) = 0;
*(uint32_t*)((uint8_t*)arg0 + 0x18) = v + 0x2C;
*(uint32_t*)((uint8_t*)arg0 + 0x1C) = 0;
*(uint32_t*)((uint8_t*)arg0 + 0x20) = 0;
*(uint32_t*)((uint8_t*)arg0 + 0x24) = 0;
*(uint32_t*)((uint8_t*)arg0 + 0x28) = 0;
*((uint8_t*)arg0 + 0x2C) = 0;
return;
}
