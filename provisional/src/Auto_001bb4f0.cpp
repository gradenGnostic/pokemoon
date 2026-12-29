// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void f_1794d4(void*, uint32_t);
extern void* LIT_0x1bb59c;
extern void* LIT_0x1bb5a0;
extern void* LIT_0x1bb5a4;
extern void* LIT_0x1bb5a8;
extern "C" void* Auto_001bb4f0(void* arg0, void* arg1) __asm__("Auto_001bb4f0");
extern "C" void* Auto_001bb4f0(void* arg0, void* arg1) {
uint8_t* p = reinterpret_cast<uint8_t*>(arg0);
*reinterpret_cast<void**>(p + 0) = LIT_0x1bb59c;
*reinterpret_cast<uint32_t*>(p + 4) = 0;
f_1794d4(p + 0x10, *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(arg1) + 4));
*reinterpret_cast<void**>(p + 0x0c) = LIT_0x1bb5a0;
*reinterpret_cast<uint32_t*>(p + 8) = 0;
*reinterpret_cast<uint32_t*>(p + 0x14) = ~0u;
*reinterpret_cast<uint32_t*>(p + 0x18) = 0;
*reinterpret_cast<uint32_t*>(p + 0x1c) = 0;
*reinterpret_cast<uint32_t*>(p + 0x20) = 0;
void* g = LIT_0x1bb5a4;
void* vtbl = *reinterpret_cast<void**>(g);
void (*m8)(void*) = *reinterpret_cast<void (**)(void*)>(reinterpret_cast<uint8_t*>(vtbl) + 0x08);
m8(g);
void* list = LIT_0x1bb5a8;
if (*reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(list) + 4) != *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(list) + 0x0c)) {
    void* old = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(list) + 8);
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(old) + 4) = arg0;
    *reinterpret_cast<void**>(p + 8) = old;
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(list) + 8) = arg0;
} else {
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(list) + 4) = arg0;
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(list) + 8) = arg0;
}
*reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(list) + 0x10) += 1;
vtbl = *reinterpret_cast<void**>(g);
void (*m12)(void*) = *reinterpret_cast<void (**)(void*)>(reinterpret_cast<uint8_t*>(vtbl) + 0x0c);
m12(g);
return arg0;
}
