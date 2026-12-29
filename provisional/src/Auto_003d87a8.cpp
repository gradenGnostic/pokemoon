// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_003d87a8(void* arg0, uint32_t* arg1, uint32_t arg2) __asm__("Auto_003d87a8");
extern "C" void Auto_003d87a8(void* arg0, uint32_t* arg1, uint32_t arg2) {
uint32_t count = *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(arg0) + 0x248);
uint8_t* dest = static_cast<uint8_t*>(arg0) + (count << 5) + 0x108;
const char* fmt = *reinterpret_cast<const char* const*>(static_cast<uintptr_t>(0x003D8818));
reinterpret_cast<int (*)(char*, uint32_t, const char*, uint32_t)>(static_cast<uintptr_t>(0x00100294))(reinterpret_cast<char*>(dest), 0x20u, fmt, arg2);
*reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(arg0) + 0x248) = count + 1u;
reinterpret_cast<void (*)(void*, uint32_t*, void*)>(static_cast<uintptr_t>(0x003D7824))(arg0, arg1, reinterpret_cast<void*>(dest));
}
