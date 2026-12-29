// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* fn_0x188fe8(void*);
void fn_0x2260ec(void*, void*);
extern "C" void Auto_001afe4c(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_001afe4c");
extern "C" void Auto_001afe4c(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
void* r4 = arg0; void* r0 = *reinterpret_cast<void**>((uint8_t*)r4 + 0x78); void* r1 = *reinterpret_cast<void**>((uint8_t*)r4 + 0x84); r0 = *reinterpret_cast<void**>((uint8_t*)r0 + 0xc); *reinterpret_cast<void**>((uint8_t*)r1 + 0x78) = r0; r1 = *reinterpret_cast<void**>((uint8_t*)r4 + 0x78); r0 = *reinterpret_cast<void**>((uint8_t*)r4 + 0x84); r1 = *reinterpret_cast<void**>((uint8_t*)r1 + 0x10); *reinterpret_cast<void**>((uint8_t*)r0 + 0x7c) = r1; r0 = *reinterpret_cast<void**>((uint8_t*)r4 + 0x84); void* ret = fn_0x188fe8(r0); r1 = *reinterpret_cast<void**>((uint8_t*)r4 + 0x84); r0 = *reinterpret_cast<void**>((uint8_t*)ret + 0x24); fn_0x2260ec(r0, r1); r0 = *reinterpret_cast<void**>((uint8_t*)r4 + 0x78); void* r2 = *reinterpret_cast<void**>((uint8_t*)r4 + 0x88); r0 = *reinterpret_cast<void**>((uint8_t*)r0 + 0x24); r0 = *reinterpret_cast<void**>((uint8_t*)r0 + 0x14); r1 = *reinterpret_cast<void**>(r0); void* r3 = *reinterpret_cast<void**>((uint8_t*)r1 + 0x24); ((void(*)(void*, uint32_t, void*))r3)(r0, 0x64, r2);
}
