// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00145bd4(uint32_t* arg0) __asm__("Auto_00145bd4");
extern "C" void Auto_00145bd4(uint32_t* arg0) {
if (arg0 == 0) return;
uint32_t first = arg0[0];
if (first == 0) return;
uint32_t fn = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(first)) + 4);
if (fn == 0) return;
reinterpret_cast<void(*)(void*)>(static_cast<uintptr_t>(fn))(arg0);
}
