// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00190d74(void*);
void* FUN_00240d94(void*);
void* FUN_00236f84(void*);
void* FUN_0022e354(void*);
void* FUN_001e8360(void*);
void* FUN_001b9ee8(void*);
void* FUN_0017a54c(void*);
extern "C" void Auto_0054e0a8(void* arg0) __asm__("Auto_0054e0a8");
extern "C" void Auto_0054e0a8(void* arg0) {
void* a = *reinterpret_cast<void**>(static_cast<uint8_t*>(arg0) + 0x1dc);
if (a != 0) {
    void* vt = *reinterpret_cast<void**>(a);
    void* fn = *reinterpret_cast<void**>(static_cast<uint8_t*>(vt) + 4);
    reinterpret_cast<void(*)(void*)>(fn)(a);
}
void* b = *reinterpret_cast<void**>(static_cast<uint8_t*>(arg0) + 0x70);
if (b != 0) {
    void* vt = *reinterpret_cast<void**>(b);
    void* fn = *reinterpret_cast<void**>(static_cast<uint8_t*>(vt) + 4);
    reinterpret_cast<void(*)(void*)>(fn)(b);
}
void* c = *reinterpret_cast<void**>(static_cast<uint8_t*>(arg0) + 0x1c8);
if (c != 0) FUN_00190d74(c);
uint8_t* r4 = static_cast<uint8_t*>(arg0) + 0x190;
void* d = *reinterpret_cast<void**>(r4 + 0x2c);
FUN_00190d74(d);
void* r0 = r4 + 0x20;
r0 = FUN_00240d94(r0);
r0 = static_cast<void*>(static_cast<uint8_t*>(r0) - 0xc);
r0 = FUN_00240d94(r0);
r0 = static_cast<void*>(static_cast<uint8_t*>(r0) - 8);
r0 = FUN_00236f84(r0);
r0 = static_cast<void*>(static_cast<uint8_t*>(r0) - 0x94);
r0 = FUN_0022e354(r0);
r0 = static_cast<void*>(static_cast<uint8_t*>(r0) - 0x78);
r0 = FUN_001e8360(r0);
r0 = static_cast<void*>(static_cast<uint8_t*>(r0) - 0x90);
r0 = FUN_001b9ee8(r0);
FUN_0017a54c(r0);
}
