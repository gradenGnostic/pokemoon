// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void FUN_00232228();
extern "C" void* FUN_00232e8c(void*);
extern "C" void* FUN_001b241c(void*);
extern "C" void FUN_001c9270(void*);
extern "C" void Auto_001893ec(void* arg0) __asm__("Auto_001893ec");
extern "C" void Auto_001893ec(void* arg0) {
void* r4 = arg0; void* r0 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r4) + 0xc); *reinterpret_cast<void**>(r4) = reinterpret_cast<void*>(static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(0x00189458)))); if (r0 != 0) { void** vp = *reinterpret_cast<void***>(r0); reinterpret_cast<void(*)(void*)>(vp[1])(r0); } r0 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r4) + 0x24); if (r0 != 0) { void** vp = *reinterpret_cast<void***>(r0); reinterpret_cast<void(*)(void*)>(vp[1])(r0); } FUN_00232228(); void* r0_2 = FUN_00232e8c(reinterpret_cast<uint8_t*>(r4) + 0x28); r0_2 = reinterpret_cast<uint8_t*>(r0_2) - 0x18; r0_2 = FUN_001b241c(r0_2); r0_2 = reinterpret_cast<uint8_t*>(r0_2) - 0x10; FUN_001c9270(r0_2);
}
