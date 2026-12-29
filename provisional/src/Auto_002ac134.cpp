// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_002ac134(uint8_t* arg0) __asm__("Auto_002ac134");
extern "C" void Auto_002ac134(uint8_t* arg0) {
*reinterpret_cast<uint32_t*>((uint8_t*)arg0 + 0x18) = 0;
*reinterpret_cast<uint32_t*>((uint8_t*)arg0 + 0x1c) = 0;
*reinterpret_cast<uint32_t*>((uint8_t*)arg0 + 0x20) = 0;
*reinterpret_cast<uint32_t*>((uint8_t*)arg0 + 0x24) = *reinterpret_cast<const uint32_t*>(0x002AC15C);
*((uint8_t*)arg0 + 0x28) = 1;
*((uint8_t*)arg0 + 0x29) = 0;
}
