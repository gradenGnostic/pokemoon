// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00230010(uint8_t*, uint32_t);
void FUN_002300ac(uint8_t*);
extern "C" void Auto_0021736c(uint8_t* arg0) __asm__("Auto_0021736c");
extern "C" void Auto_0021736c(uint8_t* arg0) {
uint32_t obj = *reinterpret_cast<uint32_t*>(arg0 + 0x3C); uint32_t second = *reinterpret_cast<uint32_t*>(arg0 + 0x40); uint32_t r3 = *reinterpret_cast<uint32_t*>(arg0 + 0x84); uint32_t* vtable = *reinterpret_cast<uint32_t**>(reinterpret_cast<void*>((uintptr_t)obj)); reinterpret_cast<void(*)(void*, void*, uint32_t, uint32_t)>(vtable[2])(reinterpret_cast<void*>((uintptr_t)obj), arg0 + 0x58, second, r3); if (arg0[0x6C] != 0) { FUN_00230010(arg0, *reinterpret_cast<uint32_t*>(arg0 + 0x74)); } else { FUN_002300ac(arg0); }
}
