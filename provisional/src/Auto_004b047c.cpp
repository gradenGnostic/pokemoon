// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_004b047c(void* arg0, uint32_t arg1, int32_t arg2) __asm__("Auto_004b047c");
extern "C" void Auto_004b047c(void* arg0, uint32_t arg1, int32_t arg2) {
uint8_t* base = static_cast<uint8_t*>(arg0) - 0x18; if (static_cast<uint8_t*>(arg0)[0x24] == 0) { uint8_t tmp[12]; (void)reinterpret_cast<void(*)(void*)>(static_cast<uintptr_t>(0x3DED8C))(tmp); void* r0 = reinterpret_cast<void*(*)(void*, int32_t)>(static_cast<uintptr_t>(0x3DE5C4))(tmp, static_cast<int32_t>(arg2)); r0 = reinterpret_cast<void*(*)(void*)>(static_cast<uintptr_t>(0x357688))(r0); (void)reinterpret_cast<void*(*)(void*, void*)>(static_cast<uintptr_t>(0x3DF468))(r0, tmp); } void* p = *reinterpret_cast<void**>(base + 0x20); if (p != 0) { void** vt = *reinterpret_cast<void***>(p); reinterpret_cast<void(*)(void*)>(vt[1])(p); }
}
