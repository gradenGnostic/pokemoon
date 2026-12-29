// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* fn_0x268470(void*,void*,void*);
void fn_0x1cba48(void*,void*);
extern "C" void Auto_001cb3bc(uint32_t* arg0, uint32_t* arg1, uint8_t* arg2, uint8_t* arg3) __asm__("Auto_001cb3bc");
extern "C" void Auto_001cb3bc(uint32_t* arg0, uint32_t* arg1, uint8_t* arg2, uint8_t* arg3) {
uint32_t* r4 = arg1; uint32_t* r8 = arg0; uint8_t* r6 = arg2; uint8_t* r7 = arg3; uint8_t* r0 = reinterpret_cast<uint8_t*>(r4) + 0x105c; uint32_t* r5 = reinterpret_cast<uint32_t*>(r0); uint32_t* r1a = *reinterpret_cast<uint32_t**>(r0); void (*vf)(void*) = reinterpret_cast<void(*)(void*)>(static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(r1a) + 8))); vf(r0); void* res = fn_0x268470(reinterpret_cast<uint8_t*>(r4) + 0x38, r6, r7); fn_0x1cba48(r8, res); uint32_t* r1b = *reinterpret_cast<uint32_t**>(r5); void (*vf2)(void*) = reinterpret_cast<void(*)(void*)>(static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(r1b) + 0xc))); vf2(r5);
}
