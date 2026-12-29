// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_0x30181c(void*);
extern "C" void* Auto_0031e058(void* arg0) __asm__("_ZN3pml8pokepara9CoreParamD1Ev");
extern "C" void* Auto_0031e058(void* arg0) {
void* f4 = *(void**)((uint8_t*)arg0 + 4);
*(void**)((uint8_t*)arg0 + 0) = *(void* const*)(uintptr_t)0x31E0B8;
if (f4 != 0) { sub_0x30181c(f4); *(void**)((uint8_t*)arg0 + 4) = 0; }
void* f8 = *(void**)((uint8_t*)arg0 + 8);
if (f8 != 0) { sub_0x30181c(f8); *(void**)((uint8_t*)arg0 + 8) = 0; }
void* fc = *(void**)((uint8_t*)arg0 + 0xc);
if (fc != 0) { void** vt = *(void***)fc; ((void(*)(void*))vt[1])(fc); *(void**)((uint8_t*)arg0 + 0xc) = 0; }
return arg0;
}
