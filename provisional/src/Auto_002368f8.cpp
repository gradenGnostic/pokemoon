// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_002368f8(uint8_t* arg0) __asm__("Auto_002368f8");
extern "C" void Auto_002368f8(uint8_t* arg0) {
uint8_t* o = arg0; if (o[4] != 3) { uint32_t p32 = *reinterpret_cast<uint32_t*>(o + 0x3c); if (p32) { uint32_t vt32 = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(p32)); uint32_t fn32 = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(vt32) + 4); reinterpret_cast<void(*)(void*)>(static_cast<uintptr_t>(fn32))(reinterpret_cast<void*>(static_cast<uintptr_t>(p32))); o[4] = 3; } }
}
