// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00145e10(void* arg0) __asm__("Auto_00145e10");
extern "C" void Auto_00145e10(void* arg0) {
if (arg0 == 0) return;
uint8_t* p = reinterpret_cast<uint8_t*>(arg0);
uint32_t field = *reinterpret_cast<uint32_t*>(p + 0x18);
if (field == 0) return;
uint32_t fn = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(field)) + 0x7c);
if (fn == 0) return;
reinterpret_cast<void(*)(void*)>(static_cast<uintptr_t>(fn))(arg0);
}
