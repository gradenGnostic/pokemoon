// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00105eb0(uint32_t arg0) __asm__("Auto_00105eb0");
extern "C" void Auto_00105eb0(uint32_t arg0) {
void* base = *reinterpret_cast<void* const*>(0x105EBC);
*reinterpret_cast<uint32_t*>(base) = arg0;
}
