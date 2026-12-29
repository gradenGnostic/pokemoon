// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* DAT_00160728;
void FUN_00337148(void*);
extern "C" void Auto_001606d0(void* arg0) __asm__("Auto_001606d0");
extern "C" void Auto_001606d0(void* arg0) {
uint8_t* self = static_cast<uint8_t*>(arg0);
void* o88 = *reinterpret_cast<void**>(self + 0x88);
*reinterpret_cast<void**>(self) = DAT_00160728;
if (o88) {
 void** vt = *reinterpret_cast<void***>(o88);
 reinterpret_cast<void(*)(void*)>(vt[1])(o88);
 *reinterpret_cast<void**>(self + 0x88) = 0;
}
void* o80 = *reinterpret_cast<void**>(self + 0x80);
if (o80) {
 void** vt = *reinterpret_cast<void***>(o80);
 reinterpret_cast<void(*)(void*)>(vt[1])(o80);
 *reinterpret_cast<void**>(self + 0x80) = 0;
}
FUN_00337148(self);
}
