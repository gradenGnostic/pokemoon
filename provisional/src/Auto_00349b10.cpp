// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* Auto_00349b10(void* arg0) __asm__("Auto_00349b10");
extern "C" void* Auto_00349b10(void* arg0) {
void* p = *(void**)((uint8_t*)arg0 + 0x50);
void* vtbl = *(void**)(uintptr_t)0x00349B40;
*(void**)((uint8_t*)arg0) = vtbl;
if (p) {
  void** vt = *(void***)p;
  ((void(*)(void*))vt[1])(p);
}
return arg0;
}
