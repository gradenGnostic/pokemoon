// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_001461a0(void* arg0, uint32_t* arg1) __asm__("Auto_001461a0");
extern "C" void Auto_001461a0(void* arg0, uint32_t* arg1) {
if (arg0 == 0) return;
uint32_t** a1 = reinterpret_cast<uint32_t**>(arg1);
uint32_t* mid = reinterpret_cast<uint32_t*>(a1[1]);
uint32_t fn = mid[5];
reinterpret_cast<void(*)(void*, void*)>(static_cast<uintptr_t>(fn))(arg0, arg1);
}
