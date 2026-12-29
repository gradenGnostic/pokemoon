// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_004b28bc(void* arg0) __asm__("Auto_004b28bc");
extern "C" void Auto_004b28bc(void* arg0) {
uint8_t* p = static_cast<uint8_t*>(arg0); uint32_t b = *reinterpret_cast<uint32_t*>(p + 0x7C); *reinterpret_cast<uint32_t*>(p + 0x7C) = b ^ 1; void* g = *reinterpret_cast<void**>(static_cast<uintptr_t>(0x004B2940)); uint32_t m = *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(g) + 0x84); uint8_t* base = static_cast<uint8_t*>(g) + (static_cast<uintptr_t>(m) << 3); uint32_t count = *reinterpret_cast<uint32_t*>(base + 0x8C); if (count > 0) { void** arr = *reinterpret_cast<void***>(base + 0x90); for (uint32_t i = 0; i < count; ++i) { void* elem = arr[i]; (void)reinterpret_cast<void(*)(void*)>(static_cast<uintptr_t>(0x32A054))(elem); arr[i] = 0; } } *reinterpret_cast<uint32_t*>(base + 0x8C) = 0;
}
