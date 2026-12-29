// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0017b020(int32_t);
extern "C" uint16_t Auto_0047938c(int32_t arg0) __asm__("Auto_0047938c");
extern "C" uint16_t Auto_0047938c(int32_t arg0) {
uintptr_t base = static_cast<uintptr_t>(static_cast<uint32_t>(arg0)); if (*reinterpret_cast<uint8_t*>(base + 0x64) == 0) FUN_0017b020(arg0); uint32_t p = *reinterpret_cast<uint32_t*>(base + 4); uint16_t v = *reinterpret_cast<uint16_t*>(static_cast<uintptr_t>(p) + 6); return static_cast<uint16_t>(((v & 0x00FFu) << 8) | ((v & 0xFF00u) >> 8));
}
