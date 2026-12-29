// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00358090(void*);
void FUN_0030181c(void*);
extern void* DAT_00355c44;
extern "C" void Auto_00355c00(void* arg0) __asm__("Auto_00355c00");
extern "C" void Auto_00355c00(void* arg0) {
uint8_t* b = reinterpret_cast<uint8_t*>(arg0);
void* f8 = *reinterpret_cast<void**>(b + 8);
*reinterpret_cast<void**>(b) = DAT_00355c44;
if (f8) {
uint8_t* f8b = reinterpret_cast<uint8_t*>(f8);
void* o = *reinterpret_cast<void**>(f8b);
void (*f)(void*) = *reinterpret_cast<void (**)(void*)>(reinterpret_cast<uint8_t*>(o) + 4);
f(f8);
}
void* f4 = *reinterpret_cast<void**>(b + 4);
if (f4) FUN_00358090(f4);
FUN_0030181c(arg0);
}
