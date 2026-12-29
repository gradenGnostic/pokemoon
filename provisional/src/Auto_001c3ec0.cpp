// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_001c3ec0(void* arg0) __asm__("Auto_001c3ec0");
extern "C" void Auto_001c3ec0(void* arg0) {
uint8_t* s = static_cast<uint8_t*>(arg0);
if (*reinterpret_cast<uint8_t*>(s + 0x168) != 2) {
uint32_t src[3];
src[0] = *reinterpret_cast<uint32_t*>(s + 0x190);
src[1] = *reinterpret_cast<uint32_t*>(s + 0x194);
src[2] = *reinterpret_cast<uint32_t*>(s + 0x198);
reinterpret_cast<void(*)(uint32_t*,uint32_t*)>(static_cast<uintptr_t>(0x00240ce4))(reinterpret_cast<uint32_t*>(s + 0xc8), src);
}
if (*reinterpret_cast<uint8_t*>(s + 0x168) == 2 && s[0x98] == 0) {
if (reinterpret_cast<uint8_t(*)(uint8_t*)>(static_cast<uintptr_t>(0x00483fb0))(s + 0xbc) != 0) {
uint32_t constv = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(0x001c3fb4));
uint32_t local[8];
local[7] = constv;
uint32_t* r0 = reinterpret_cast<uint32_t*(*)(uint32_t*)>(static_cast<uintptr_t>(0x00240c90))(local + 4);
reinterpret_cast<void(*)(uint32_t*,uint32_t*)>(static_cast<uintptr_t>(0x00240ce4))(reinterpret_cast<uint32_t*>(s + 0xc8), r0);
} else {
reinterpret_cast<void(*)(uint32_t*,uint32_t*)>(static_cast<uintptr_t>(0x00240ce4))(reinterpret_cast<uint32_t*>(s + 0xc8), reinterpret_cast<uint32_t*>(s + 0xbc));
}
}
uint32_t* f_d8 = *reinterpret_cast<uint32_t**>(s + 0xd8);
if (f_d8 != 0) {
uint32_t** vtbl = reinterpret_cast<uint32_t**>(f_d8);
reinterpret_cast<void(*)(uint32_t*)>(vtbl[1])(f_d8);
}
*reinterpret_cast<uint32_t**>(s + 0xd8) = 0;
uint32_t* g = *reinterpret_cast<uint32_t**>(static_cast<uintptr_t>(0x001c3fa8));
double val = *reinterpret_cast<double*>(reinterpret_cast<uint8_t*>(g) + 0x38);
uint32_t ip = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(0x001c3fb0));
uint32_t stack[8];
stack[0] = ip;
*reinterpret_cast<double*>(reinterpret_cast<uint8_t*>(stack) + 4) = val;
stack[3] = 0x001c3fac;
reinterpret_cast<void(*)(void*,void*)>(static_cast<uintptr_t>(0x001b9e24))(s, stack);
}
