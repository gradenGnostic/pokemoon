// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_005230b8(uint32_t* arg0, uint32_t* arg1) __asm__("Auto_005230b8");
extern "C" void Auto_005230b8(uint32_t* arg0, uint32_t* arg1) {
uint32_t* g = reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(0x5230D8)); if (arg0 != nullptr) *arg0 = g[0]; if (arg1 != nullptr) *arg1 = g[1];
}
