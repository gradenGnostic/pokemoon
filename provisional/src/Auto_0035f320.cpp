// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t* Auto_0035f320(uint32_t* arg0) __asm__("Auto_0035f320");
extern "C" uint32_t* Auto_0035f320(uint32_t* arg0) {
void* __p = *reinterpret_cast<void**>((uintptr_t)arg0 + 4); *reinterpret_cast<void**>(arg0) = *reinterpret_cast<void**>((uintptr_t)0x0035F358); if (__p != 0) { reinterpret_cast<void(*)(void*)>(reinterpret_cast<void**>(__p)[1])(__p); *reinterpret_cast<void**>((uintptr_t)arg0 + 4) = 0; } return arg0;
}
