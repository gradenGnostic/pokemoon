// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_0030181c(void* arg0);
extern "C" void* Auto_0041dad8(void* arg0) __asm__("Auto_0041dad8");
extern "C" void* Auto_0041dad8(void* arg0) {
*(void**)arg0 = *(void**)(uintptr_t)0x0041DB34;
void* __p = *(void**)((uint8_t*)arg0 + 4);
if (__p) {
  void* __vp = *(void**)__p;
  ((void (*)(void*))(((void**)__vp)[1]))(__p);
  *(void**)((uint8_t*)arg0 + 4) = 0;
}
__p = *(void**)((uint8_t*)arg0 + 8);
if (__p) {
  void* __vp = *(void**)__p;
  ((void (*)(void*))(((void**)__vp)[1]))(__p);
  *(void**)((uint8_t*)arg0 + 8) = 0;
}
return FUN_0030181c(arg0);
}
