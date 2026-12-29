// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* FUN_00245a60();
extern "C" void Auto_001f5834(void* arg0, uint32_t arg1) __asm__("Auto_001f5834");
extern "C" void Auto_001f5834(void* arg0, uint32_t arg1) {
void* r0 = FUN_00245a60(); void* r4 = (uint8_t*)r0 + 0x50; { void* vtable = *reinterpret_cast<void**>(r4); reinterpret_cast<void(*)(void*)>(*reinterpret_cast<void**>((uint8_t*)vtable + 8))(r4); } void* p = *reinterpret_cast<void**>((uint8_t*)arg0 + 0x40); if (p) { void* vtable = *reinterpret_cast<void**>(p); reinterpret_cast<void(*)(void*, uint32_t)>(*reinterpret_cast<void**>((uint8_t*)vtable + 8))(p, arg1); } { void* vtable = *reinterpret_cast<void**>(r4); reinterpret_cast<void(*)(void*)>(*reinterpret_cast<void**>((uint8_t*)vtable + 0xc))(r4); }
}
