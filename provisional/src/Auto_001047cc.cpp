// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_001047cc(uint8_t arg0) __asm__("Auto_001047cc");
extern "C" void Auto_001047cc(uint8_t arg0) {
uint32_t addr = *reinterpret_cast<const uint32_t*>(0x001047D8);
*reinterpret_cast<uint8_t*>(addr) = arg0;
}
