// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00105e54(uint32_t arg0) __asm__("Auto_00105e54");
extern "C" void Auto_00105e54(uint32_t arg0) {
void* base = *reinterpret_cast<void* const*>(0x105E60);
*reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(base) + 0x14) = arg0;
}
