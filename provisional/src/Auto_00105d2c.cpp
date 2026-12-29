// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00105d2c() __asm__("Auto_00105d2c");
extern "C" void Auto_00105d2c() {
void* base = *reinterpret_cast<void* const*>(0x105D3C);
*reinterpret_cast<uint8_t*>(static_cast<uint8_t*>(base) + 1) = 1;
}
