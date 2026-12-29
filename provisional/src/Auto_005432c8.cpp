// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_001824ac(void*, void*, void*, uint32_t);
void FUN_00240c90(void*, uint32_t*);
extern "C" void Auto_005432c8(void* arg0, uint32_t arg1, uint32_t arg2, uint8_t* arg3) __asm__("Auto_005432c8");
extern "C" void Auto_005432c8(void* arg0, uint32_t arg1, uint32_t arg2, uint8_t* arg3) {
if (arg3 != nullptr) { void* a = *reinterpret_cast<void**>(reinterpret_cast<void*>(static_cast<uintptr_t>(0x543324))); void* b = *reinterpret_cast<void**>(reinterpret_cast<void*>(static_cast<uintptr_t>(0x543320))); void* c = *reinterpret_cast<void**>(reinterpret_cast<void*>(static_cast<uintptr_t>(0x54331C))); FUN_001824ac(a, b, c, 0); uint32_t t = *reinterpret_cast<uint32_t*>(reinterpret_cast<void*>(static_cast<uintptr_t>(0x543328))); FUN_00240c90(arg0, &t); } else { uint32_t t = *reinterpret_cast<uint32_t*>(reinterpret_cast<void*>(static_cast<uintptr_t>(0x54332C))); FUN_00240c90(arg0, &t); }
}
