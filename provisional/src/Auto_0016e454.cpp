// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern float DAT_0016e4a4;
extern "C" void Auto_0016e454(uint32_t* arg0) __asm__("Auto_0016e454");
extern "C" void Auto_0016e454(uint32_t* arg0) {
*(uint32_t*)arg0 = 0;
*(uint16_t*)((uint8_t*)arg0 + 4) = 0;
*(uint16_t*)((uint8_t*)arg0 + 6) = 0;
*((uint8_t*)arg0 + 8) = 0xc;
*((uint8_t*)arg0 + 9) = 2;
*((uint8_t*)arg0 + 10) = 2;
*((uint8_t*)arg0 + 11) = 0;
*((uint8_t*)arg0 + 12) = 0;
*(float*)((uint8_t*)arg0 + 0x10) = DAT_0016e4a4;
*((uint8_t*)arg0 + 0x14) = 0;
*((uint8_t*)arg0 + 0x15) = 0;
*((uint8_t*)arg0 + 0x16) = 0;
*((uint8_t*)arg0 + 0x17) = 0;
*((uint8_t*)arg0 + 0x18) = 0;
*((uint8_t*)arg0 + 0x19) = 0;
}
