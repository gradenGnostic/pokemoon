// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t* Auto_0035e290(uint32_t* arg0) __asm__("Auto_0035e290");
extern "C" uint32_t* Auto_0035e290(uint32_t* arg0) {
*reinterpret_cast<void**>(arg0) = *reinterpret_cast<void**>((uintptr_t)0x0035E2C8); void* __p = *reinterpret_cast<void**>((uintptr_t)arg0 + 4); reinterpret_cast<void(*)(void*)>(reinterpret_cast<void**>(__p)[0])(__p); void* __a = *reinterpret_cast<void**>((uintptr_t)arg0 + 8); void* __b = *reinterpret_cast<void**>((uintptr_t)arg0 + 12); reinterpret_cast<void(*)(void*, void*)>(reinterpret_cast<void**>(__a)[3])(__a, __b); return arg0;
}
