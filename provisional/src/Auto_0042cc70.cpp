// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0358090(void*);
void FUN_030181c(void*);
extern "C" void Auto_0042cc70(void* arg0) __asm__("Auto_0042cc70");
extern "C" void Auto_0042cc70(void* arg0) {
void* base = arg0;
void* vtable = *reinterpret_cast<void* const*>(0x0042CCF0);
*static_cast<void**>(base) = vtable;
void** p1000a0 = reinterpret_cast<void**>(static_cast<uint8_t*>(base) + 0x1000 + 0xa0);
if (*p1000a0 != 0) {
    FUN_0358090(*p1000a0);
    *p1000a0 = 0;
}
void** p10 = reinterpret_cast<void**>(static_cast<uint8_t*>(base) + 0x10);
if (*p10 != 0) {
    void* vt = *static_cast<void**>(*p10);
    reinterpret_cast<void (*)(void*)>(*reinterpret_cast<void**>(static_cast<uint8_t*>(vt) + 4))(*p10);
    *p10 = 0;
}
void** pc = reinterpret_cast<void**>(static_cast<uint8_t*>(base) + 0x0c);
if (*pc != 0) {
    void* vt = *static_cast<void**>(*pc);
    reinterpret_cast<void (*)(void*)>(*reinterpret_cast<void**>(static_cast<uint8_t*>(vt) + 4))(*pc);
    *pc = 0;
}
FUN_030181c(base);
}
