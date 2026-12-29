// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002feaa8(void*);
extern "C" void Auto_00240b2c(void* arg0) __asm__("Auto_00240b2c");
extern "C" void Auto_00240b2c(void* arg0) {
void* r4 = arg0; uint32_t* r1 = *reinterpret_cast<uint32_t**>(reinterpret_cast<uint8_t*>(r4) + 0xC); *reinterpret_cast<void**>(r4) = *reinterpret_cast<void* const*>(0x00240B98); if (r1 != 0) { void* base = reinterpret_cast<uint8_t*>(r1) - 8; void (*fn)(void*) = *reinterpret_cast<void(**)(void*)>(base); if (fn != 0) { fn(base); } else { FUN_002feaa8(base); } } *reinterpret_cast<void**>(r4) = *reinterpret_cast<void* const*>(0x00240B9C); *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r4) + 4) = 0; void* r1b = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r4) - 8); void* base2 = reinterpret_cast<uint8_t*>(r4) - 8; if (r1b != 0) { reinterpret_cast<void(*)(void*)>(r1b)(base2); return; } FUN_002feaa8(base2);
}
