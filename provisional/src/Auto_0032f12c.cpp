// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00325430(void*);
void FUN_0032c308(void*);
extern "C" void Auto_0032f12c(void* arg0) __asm__("Auto_0032f12c");
extern "C" void Auto_0032f12c(void* arg0) {
uintptr_t r2 = *reinterpret_cast<const uintptr_t*>(reinterpret_cast<const void*>(static_cast<uintptr_t>(0x0032F1A4)));
*reinterpret_cast<void**>(static_cast<uint8_t*>(arg0)) = reinterpret_cast<void*>(r2);
*reinterpret_cast<void**>(static_cast<uint8_t*>(arg0) + 8) = reinterpret_cast<void*>(r2 + 0x20);
*reinterpret_cast<void**>(static_cast<uint8_t*>(arg0) + 0x2c) = reinterpret_cast<void*>(r2 + 0x34);
void* v1 = *reinterpret_cast<void**>(static_cast<uint8_t*>(arg0) + 0xf4);
if (v1 != 0) {
    void* owner = *reinterpret_cast<void**>(static_cast<uint8_t*>(arg0) + 4);
    void* fn = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(*reinterpret_cast<void**>(owner)) + 0x10);
    reinterpret_cast<void(*)(void*, void*)>(fn)(owner, v1);
    *reinterpret_cast<void**>(static_cast<uint8_t*>(arg0) + 0xf4) = 0;
}
void* v2 = *reinterpret_cast<void**>(static_cast<uint8_t*>(arg0) + 0xf8);
if (v2 != 0) {
    void* owner = *reinterpret_cast<void**>(static_cast<uint8_t*>(arg0) + 4);
    void* fn = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(*reinterpret_cast<void**>(owner)) + 0x10);
    reinterpret_cast<void(*)(void*, void*)>(fn)(owner, v2);
    *reinterpret_cast<void**>(static_cast<uint8_t*>(arg0) + 0xf8) = 0;
}
void* r0 = FUN_00325430(static_cast<uint8_t*>(arg0) + 0x2c);
FUN_0032c308(static_cast<uint8_t*>(r0) - 0x2c);
}
