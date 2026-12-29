// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* DAT_00161160;
extern void* DAT_00161164;
void FUN_00357cd8(void*);
void* FUN_0031f35c(void*);
void FUN_0030181c(void*);
extern "C" void Auto_001610fc(void* arg0) __asm__("Auto_001610fc");
extern "C" void Auto_001610fc(void* arg0) {
uint8_t* self = static_cast<uint8_t*>(arg0);
*reinterpret_cast<void**>(self) = DAT_00161160;
void* o8 = *reinterpret_cast<void**>(self + 8);
if (o8) {
 void** vt = *reinterpret_cast<void***>(o8);
 reinterpret_cast<void(*)(void*)>(vt[1])(o8);
 *reinterpret_cast<void**>(self + 8) = 0;
}
void* oC = *reinterpret_cast<void**>(self + 0xc);
if (oC) {
 FUN_00357cd8(oC);
 *reinterpret_cast<void**>(self + 0xc) = 0;
}
DAT_00161164 = 0;
void* r = FUN_0031f35c(self + 0x20);
r = static_cast<uint8_t*>(r) - 0x20;
FUN_0030181c(r);
}
