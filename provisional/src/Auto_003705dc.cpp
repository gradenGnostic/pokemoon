// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_003705dc(uint32_t arg0, uint32_t* arg1, uint32_t* arg2, uint32_t arg3) __asm__("Auto_003705dc");
extern "C" void Auto_003705dc(uint32_t arg0, uint32_t* arg1, uint32_t* arg2, uint32_t arg3) {
uint8_t* base3 = reinterpret_cast<uint8_t*>(arg2);
uint32_t* v3 = reinterpret_cast<uint32_t*>(base3);
void** vt = reinterpret_cast<void**>(static_cast<uintptr_t>(v3[0]));
reinterpret_cast<void(*)(void*)>(vt[2])(v3);
const uint8_t* s = reinterpret_cast<const uint8_t*>(v3[1]);
uint32_t len = 0u;
while (len <= 0x40000u && s[len] != 0u) ++len;
if (len > 0x40000u) len = 0u;
if (len > arg3) len = arg3;
vt = reinterpret_cast<void**>(static_cast<uintptr_t>(v3[0]));
reinterpret_cast<void(*)(void*)>(vt[2])(v3);
uint32_t* p2 = arg1;
void** vt2 = reinterpret_cast<void**>(static_cast<uintptr_t>(p2[0]));
reinterpret_cast<void(*)(void*, const void*, uint32_t)>(vt2[1])(p2, s, len);
uint8_t zero = 0u;
for (uint32_t i = len; i < arg3; ++i) reinterpret_cast<void(*)(void*, const void*, uint32_t)>(vt2[1])(p2, &zero, 1u);
}
