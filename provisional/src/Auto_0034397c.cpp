// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00358090(void*);
extern void* DAT_003439dc;
extern "C" void* Auto_0034397c(void* arg0) __asm__("Auto_0034397c");
extern "C" void* Auto_0034397c(void* arg0) {
void* r0 = *reinterpret_cast<void**>(static_cast<uint8_t*>(arg0) + 0x1c);
*reinterpret_cast<void**>(arg0) = DAT_003439dc;
if (r0 != 0) FUN_00358090(r0);
void* r0b = *reinterpret_cast<void**>(static_cast<uint8_t*>(arg0) + 0x0c);
if (r0b != 0) {
    void** vt = static_cast<void**>(*reinterpret_cast<void**>(r0b));
    void* fn = vt[1];
    reinterpret_cast<void (*)(void*)>(fn)(r0b);
    *reinterpret_cast<void**>(static_cast<uint8_t*>(arg0) + 0x0c) = 0;
}
r0b = *reinterpret_cast<void**>(static_cast<uint8_t*>(arg0) + 0x10);
if (r0b != 0) {
    void** vt = static_cast<void**>(*reinterpret_cast<void**>(r0b));
    void* fn = vt[1];
    reinterpret_cast<void (*)(void*)>(fn)(r0b);
    *reinterpret_cast<void**>(static_cast<uint8_t*>(arg0) + 0x10) = 0;
}
return arg0;
}
