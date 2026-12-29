// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00358090(void*);
extern void* DAT_00355c84;
extern "C" void* Auto_00355c48(void* arg0) __asm__("Auto_00355c48");
extern "C" void* Auto_00355c48(void* arg0) {
uint8_t* b = reinterpret_cast<uint8_t*>(arg0);
void* p8 = *reinterpret_cast<void**>(b + 8);
*reinterpret_cast<void**>(b) = DAT_00355c84;
if (p8) {
uint8_t* p8b = reinterpret_cast<uint8_t*>(p8);
void* o = *reinterpret_cast<void**>(p8b);
void (*f)(void*) = *reinterpret_cast<void (**)(void*)>(reinterpret_cast<uint8_t*>(o) + 4);
f(p8);
}
void* p4 = *reinterpret_cast<void**>(b + 4);
if (p4) FUN_00358090(p4);
return arg0;
}
