// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void FUN_002a5dd4(void*);
extern "C" void Auto_0049a0c8(uint8_t* arg0, uint8_t* arg1, uint16_t arg2) __asm__("Auto_0049a0c8");
extern "C" void Auto_0049a0c8(uint8_t* arg0, uint8_t* arg1, uint16_t arg2) {
uint8_t* r5 = *reinterpret_cast<uint8_t**>(arg0 + 4); if (arg1 == 0) return; uint32_t* p0 = *reinterpret_cast<uint32_t**>(static_cast<uintptr_t>(0x0049A138)); float* p1 = *reinterpret_cast<float**>(static_cast<uintptr_t>(0x0049A134)); uint32_t r7 = *p0; float s16 = *p1; FUN_002a5dd4(reinterpret_cast<void*>(*reinterpret_cast<uint32_t*>(r5 + 0x108))); float s0 = *reinterpret_cast<float*>(r5 + 0x10c); uint16_t r1 = arg2; *p1 = s0; uint8_t* obj = *reinterpret_cast<uint8_t**>(arg1); void (*fn)(uint8_t*, uint32_t, uint32_t) = reinterpret_cast<void(*)(uint8_t*, uint32_t, uint32_t)>(*reinterpret_cast<uint32_t*>(obj + 0x58)); fn(arg1, r1, 0); FUN_002a5dd4(reinterpret_cast<void*>(r7)); *p1 = s16;
}
