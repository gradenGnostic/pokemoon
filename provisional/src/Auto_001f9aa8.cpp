// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_001f9aa8(void* arg0, uint8_t* arg1, int32_t arg2) __asm__("Auto_001f9aa8");
extern "C" uint32_t Auto_001f9aa8(void* arg0, uint8_t* arg1, int32_t arg2) {
uint8_t* s = static_cast<uint8_t*>(arg0);
void* x = reinterpret_cast<void*(*)(void*)>(static_cast<uintptr_t>(0x00232050))(s);
uint32_t f6c = *reinterpret_cast<uint32_t*>(s + 0x6c);
uint32_t f10 = *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(x) + 0x10);
uint32_t r = reinterpret_cast<uint32_t(*)(uint32_t,uint32_t)>(static_cast<uintptr_t>(0x001e12d4))(f10, f6c);
if (r == 0) {
uint32_t stack[4];
uint32_t constv = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(0x001f9b94));
stack[3] = constv;
void* r0 = reinterpret_cast<void*(*)(void*)>(static_cast<uintptr_t>(0x00240c90))(stack);
reinterpret_cast<void(*)(uint8_t*,void*)>(static_cast<uintptr_t>(0x001f9944))(s, r0);
return 0;
}
uint32_t e8 = *reinterpret_cast<uint32_t*>(s + 0xe8);
uint32_t thr = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(0x001f9b90));
if (thr <= e8 - 1) {
uint32_t a = *reinterpret_cast<uint32_t*>(s + 0xec);
uint32_t b = *reinterpret_cast<uint32_t*>(s + 0xf0);
uint32_t delta = b - a + static_cast<uint32_t>(arg2);
if (delta > 0x2800) {
s[0xf8] = 1;
reinterpret_cast<void(*)(uint8_t*,uint32_t)>(static_cast<uintptr_t>(0x0017c8a0))(s + 0x80, 4);
} else {
uint8_t* p2 = arg1;
int32_t n = arg2;
reinterpret_cast<void(*)(void*,uint32_t,void*,void*)>(static_cast<uintptr_t>(0x00591cbc))(s + 0xec, b, p2, p2 + n);
}
return 1;
}
if (s[0x78] == 2) return 1;
void* obj7c = *reinterpret_cast<void**>(s + 0x7c);
uint32_t** vtbl = reinterpret_cast<uint32_t**>(obj7c);
return reinterpret_cast<uint32_t(*)(void*,uint8_t*,int32_t)>(vtbl[5])(obj7c, arg1, arg2);
}
