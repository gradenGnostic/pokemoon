// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0x002b91d0(void*);
void FUN_0x002b9168(void*);
void* FUN_0x002baf8c();
void FUN_0x002bb0b8(void*, void*);
extern "C" void Auto_002c23dc(void* arg0) __asm__("Auto_002c23dc");
extern "C" void Auto_002c23dc(void* arg0) {
uint8_t* o = static_cast<uint8_t*>(arg0);
void* p = *reinterpret_cast<void**>(o + 0x1a8);
if (!p) return;
FUN_0x002b91d0(p);
FUN_0x002b9168(*reinterpret_cast<void**>(o + 0x1a8));
void* cb = *reinterpret_cast<void**>(o + 0x1a0);
*reinterpret_cast<void**>(o + 0x1a8) = 0;
o[0x138] = 0;
o[0x139] = 0;
if (cb) {
    void* arg2 = *reinterpret_cast<void**>(o + 0x1a4);
    typedef void (*Cb)(void*, int32_t, void*);
    reinterpret_cast<Cb>(cb)(arg0, 0, arg2);
}
if (o[0x13a]) {
    o[0x13a] = 0;
    void* r = FUN_0x002baf8c();
    FUN_0x002bb0b8(r, arg0);
}
}
