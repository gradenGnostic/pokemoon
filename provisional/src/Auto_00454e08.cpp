// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0x304c04(void*,uint32_t,uint32_t,uint32_t,uint32_t,uint32_t);
void FUN_0x3043f0(void*,uint32_t,uint32_t);
void FUN_0x301b9c(void*,float,float,float,float);
extern "C" void Auto_00454e08(uint32_t arg0, uint32_t arg1) __asm__("Auto_00454e08");
extern "C" void Auto_00454e08(uint32_t arg0, uint32_t arg1) {
uint32_t* r5 = (uint32_t*)arg0;
void* p = *(void**)((uint8_t*)r5 + 0xfc);
void* r6 = *(void**)((uint8_t*)p + 0x88);
FUN_0x304c04(r6, 2, 1, 0, 1, 0);
uint32_t r3 = *reinterpret_cast<const uint32_t*>((uintptr_t)0x454EB8);
FUN_0x3043f0(r6, r3 - 2, r3 - 1);
void* p2 = *(void**)((uint8_t*)r5 + 0x100);
float s6 = *reinterpret_cast<const float*>((uint8_t*)arg1 + 0x20);
uint32_t r1v = *(uint32_t*)((uint8_t*)arg1 + 0x10);
float s4 = *reinterpret_cast<const float*>((uint8_t*)arg1 + 0x28);
void* p3 = *(void**)((uint8_t*)p2 + 8);
float s1 = *reinterpret_cast<const float*>((uintptr_t)0x454EBC);
float s5 = *reinterpret_cast<const float*>((uint8_t*)arg1 + 0x24);
float s0 = *reinterpret_cast<const float*>((uintptr_t)0x454EC4);
float s2 = *reinterpret_cast<const float*>((uint8_t*)p3 + 0x20);
uint32_t r0v = *(uint32_t*)((uint8_t*)arg1 + 0x14);
s0 = s0 - s5 * s1;
s2 = s6 + s2;
uint32_t minv = (r1v < r0v) ? r1v : r0v;
float s6f = (float)minv;
s2 = s2 + s4 * s1;
s1 = s5 + s0;
float s3 = s2 - s4 * s6f;
FUN_0x301b9c(r6, s0, s1, s2, s3);
}
