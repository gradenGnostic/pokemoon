// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00105d70(uint32_t arg0) __asm__("Auto_00105d70");
extern "C" void Auto_00105d70(uint32_t arg0) {
void* base = *reinterpret_cast<void* const*>(0x105D7C);
*reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(base) + 0x18) = arg0;
}
