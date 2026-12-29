// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_001461f8(void* arg0, void* arg1, void* arg2, void* arg3, void* arg4) __asm__("Auto_001461f8");
extern "C" void Auto_001461f8(void* arg0, void* arg1, void* arg2, void* arg3, void* arg4) {
uint8_t* p = static_cast<uint8_t*>(arg2);
void* mid = *reinterpret_cast<void**>(p + 4);
uint32_t fn = *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(mid) + 0x10);
reinterpret_cast<void(*)(void*, void*, void*, void*, void*)>(static_cast<uintptr_t>(fn))(arg0, arg1, arg2, arg3, arg4);
}
