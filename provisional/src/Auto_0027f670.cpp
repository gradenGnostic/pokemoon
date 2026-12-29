// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_0027f670(int32_t* arg0) __asm__("Auto_0027f670");
extern "C" void Auto_0027f670(int32_t* arg0) {
*reinterpret_cast<uint32_t*>((uintptr_t)arg0 + 0x48) = 0;
*reinterpret_cast<uint32_t*>((uintptr_t)arg0 + 0x4C) = 0;
uint32_t r2 = *reinterpret_cast<const uint32_t*>((uintptr_t)0x0027F6BC);
uint32_t r3 = *reinterpret_cast<const uint32_t*>((uintptr_t)0x0027F6C0);
uint32_t ip = *reinterpret_cast<const uint32_t*>((uintptr_t)0x0027F6C4);
*reinterpret_cast<uint32_t*>((uintptr_t)arg0 + 0x44) = 0;
uint32_t* p1 = reinterpret_cast<uint32_t*>((uintptr_t)arg0 + 0x50);
uint32_t r4 = *reinterpret_cast<const uint32_t*>((uintptr_t)0x0027F6C8);
uint32_t r5 = *reinterpret_cast<const uint32_t*>((uintptr_t)0x0027F6CC);
uint32_t r6 = *reinterpret_cast<const uint32_t*>((uintptr_t)0x0027F6D0);
uint32_t r7 = *reinterpret_cast<const uint32_t*>((uintptr_t)0x0027F6D4);
uint32_t r8 = *reinterpret_cast<const uint32_t*>((uintptr_t)0x0027F6D8);
uint32_t* p0 = reinterpret_cast<uint32_t*>((uintptr_t)arg0 + 0x5C);
p1[0] = r2;
p1[1] = r3;
p1[2] = ip;
p0[0] = r4;
p0[1] = r5;
p0[2] = r6;
p0[3] = r7;
p0[4] = r8;
}
