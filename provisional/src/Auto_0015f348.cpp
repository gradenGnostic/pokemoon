// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint8_t* FUN_0x0031ef08(uint8_t*, uint32_t);
uint32_t FUN_0x00492d4c(uint8_t*, uint32_t);
void FUN_0x0015f39c(uint32_t, uint8_t*);
void FUN_0x0015f46c(uint32_t, uint8_t*);
void FUN_0x0015f3b4(uint32_t);
void FUN_0x0015f450(uint32_t);
extern "C" void Auto_0015f348(uint8_t* arg0, uint8_t* arg1) __asm__("Auto_0015f348");
extern "C" void Auto_0015f348(uint8_t* arg0, uint8_t* arg1) {
if (*reinterpret_cast<uint8_t* const*>(arg0 + 8) == nullptr) { FUN_0x0015f39c(0u, arg1); return; } uint8_t count = arg1[0x18]; if (count == 0u) { FUN_0x0015f46c(0u, arg1); return; } uint8_t* poke = FUN_0x0031ef08(arg1, 0u); uint32_t value = FUN_0x00492d4c(poke, 2u); if (value == 0u) { FUN_0x0015f3b4(0u); return; } FUN_0x0015f450(value);
}
