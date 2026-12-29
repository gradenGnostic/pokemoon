// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00357a6c(void* arg0, void* arg1, void* arg2) __asm__("Auto_00357a6c");
extern "C" void Auto_00357a6c(void* arg0, void* arg1, void* arg2) {
uint8_t* b = reinterpret_cast<uint8_t*>(arg2);
void* o = *reinterpret_cast<void**>(b);
void (*f1)(void*) = *reinterpret_cast<void (**)(void*)>(reinterpret_cast<uint8_t*>(o) + 0x54);
f1(arg2);
o = *reinterpret_cast<void**>(b);
void (*f2)(void*, void*) = *reinterpret_cast<void (**)(void*, void*)>(reinterpret_cast<uint8_t*>(o) + 0x64);
f2(arg2, arg0);
}
