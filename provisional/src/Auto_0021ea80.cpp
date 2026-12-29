// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_0021ea80(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_0021ea80");
extern "C" void Auto_0021ea80(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
void* __p = reinterpret_cast<void*(*)(void*,uint32_t,uint32_t,uint32_t)>(0x0021eab0)(arg0, arg1, arg2, arg3); if (__p != 0) { uint8_t* __q = static_cast<uint8_t*>(__p) - 8; void* __fp = *reinterpret_cast<void**>(__q); if (__fp != 0) { reinterpret_cast<void(*)(void*)>(__fp)(__q); return; } reinterpret_cast<void(*)(void*)>(0x002feaa8)(__q); }
}
