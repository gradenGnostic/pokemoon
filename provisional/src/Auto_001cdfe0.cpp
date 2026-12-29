// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* FUN_001bb798(uint32_t);
extern "C" void Auto_001cdfe0(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_001cdfe0");
extern "C" void Auto_001cdfe0(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3) {
uint32_t r0 = *reinterpret_cast<uint32_t*>((uint8_t*)arg1 + 0x58); uint32_t r2 = *reinterpret_cast<uint32_t*>((uint8_t*)arg0 + 0xc); if (r2 != (r0 >> 22)) { *reinterpret_cast<uint32_t*>((uint8_t*)arg0 + 0xc) = r0 >> 22; r0 = *reinterpret_cast<uint32_t*>((uint8_t*)arg1 + 0x58); uint32_t r5 = *reinterpret_cast<uint32_t*>((uint8_t*)arg0 + 0x14); uint32_t res; if (r5 == (r0 >> 22)) { res = 1; } else { void* p = FUN_001bb798(r0 >> 22); void* vtable = *reinterpret_cast<void**>(p); res = reinterpret_cast<uint32_t(*)(void*, uint32_t)>(*reinterpret_cast<void**>((uint8_t*)vtable + 0x40))(p, r5); } *reinterpret_cast<uint8_t*>((uint8_t*)arg0 + 0x10) = (uint8_t)res; }
}
