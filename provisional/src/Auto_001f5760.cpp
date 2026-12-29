// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* FUN_00232050();
extern "C" void Auto_001f5760() __asm__("Auto_001f5760");
extern "C" void Auto_001f5760() {
void* r0 = FUN_00232050(); void* r4 = r0 ? *reinterpret_cast<void**>((uint8_t*)r0 + 0xc) : (void*)0; r4 = (uint8_t*)r4 + 0x50; { void* vtable = *reinterpret_cast<void**>(r4); reinterpret_cast<void(*)(void*)>(*reinterpret_cast<void**>((uint8_t*)vtable + 8))(r4); } void* g = *reinterpret_cast<void**>((uintptr_t)0x1f57b4); if (g) { g = *reinterpret_cast<void**>((uint8_t*)g + 0xc); if (g) { void* vtable = *reinterpret_cast<void**>(g); reinterpret_cast<void(*)(void*)>(*reinterpret_cast<void**>((uint8_t*)vtable + 0xc))(g); } } { void* vtable = *reinterpret_cast<void**>(r4); reinterpret_cast<void(*)(void*)>(*reinterpret_cast<void**>((uint8_t*)vtable + 0xc))(r4); }
}
