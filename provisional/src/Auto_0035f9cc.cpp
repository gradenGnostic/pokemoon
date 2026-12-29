// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_03af698();
void FUN_0358090(void*);
void FUN_0174bfc(void*);
extern void* DAT_0035fa68;
extern "C" uint32_t* Auto_0035f9cc(void* arg0) __asm__("Auto_0035f9cc");
extern "C" uint32_t* Auto_0035f9cc(void* arg0) {
uint8_t* self = static_cast<uint8_t*>(arg0);
*reinterpret_cast<void**>(self) = DAT_0035fa68;
if (*(self + 0x2C) != 0) {
    FUN_03af698();
    void* p18 = *reinterpret_cast<void**>(self + 0x18);
    if (p18 != 0) { FUN_0358090(p18); *reinterpret_cast<void**>(self + 0x18) = 0; }
    void* p1c = *reinterpret_cast<void**>(self + 0x1C);
    if (p1c != 0) { FUN_0358090(p1c); *reinterpret_cast<void**>(self + 0x1C) = 0; }
    void* p8 = *reinterpret_cast<void**>(self + 0x08);
    if (p8 != 0) {
        FUN_0174bfc(static_cast<uint8_t*>(p8) + 4);
        p8 = *reinterpret_cast<void**>(self + 0x08);
        if (p8 != 0) {
            void* vt = *reinterpret_cast<void**>(p8);
            reinterpret_cast<void(*)(void*)>(*reinterpret_cast<void**>(static_cast<uint8_t*>(vt) + 0x0C))(p8);
            *reinterpret_cast<void**>(self + 0x08) = 0;
        }
    }
    void* p4 = *reinterpret_cast<void**>(self + 0x04);
    if (p4 != 0) { FUN_0358090(p4); *reinterpret_cast<void**>(self + 0x04) = 0; }
    *(self + 0x2C) = 0u;
}
return reinterpret_cast<uint32_t*>(self);
}
