// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_003ed440(void*);
extern void* DAT_003ecdb4;
extern "C" void Auto_003ecd38(void* arg0) __asm__("Auto_003ecd38");
extern "C" void Auto_003ecd38(void* arg0) {
void* self = arg0;
*reinterpret_cast<void**>(self) = DAT_003ecdb4;
void* p18 = *reinterpret_cast<void**>(static_cast<uint8_t*>(self) + 0x18);
void* q18 = *reinterpret_cast<void**>(p18);
void** v18 = *reinterpret_cast<void***>(q18);
reinterpret_cast<void (*)(void*)>(v18[2])(q18);
p18 = *reinterpret_cast<void**>(static_cast<uint8_t*>(self) + 0x18);
q18 = *reinterpret_cast<void**>(p18);
if (q18 != 0) {
    void** v18b = *reinterpret_cast<void***>(q18);
    reinterpret_cast<void (*)(void*)>(v18b[1])(q18);
    *reinterpret_cast<void**>(p18) = 0;
}
void* p1c = *reinterpret_cast<void**>(static_cast<uint8_t*>(self) + 0x1c);
void* q1c = *reinterpret_cast<void**>(p1c);
if (q1c != 0) {
    void** v1c = *reinterpret_cast<void***>(q1c);
    reinterpret_cast<void (*)(void*)>(v1c[1])(q1c);
    *reinterpret_cast<void**>(p1c) = 0;
}
FUN_003ed440(self);
}
