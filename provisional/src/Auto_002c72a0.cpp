// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* Auto_002c72a0(void* arg0) __asm__("Auto_002c72a0");
extern "C" void* Auto_002c72a0(void* arg0) {
void* vtbl = *(void**)0x002C7318;
*(void**)arg0 = vtbl;
*(void**)((uint8_t*)arg0 + 8) = (void*)((uint8_t*)vtbl + 0x18);
void* child = *(void**)((uint8_t*)arg0 + 0x18);
if (child) {
  void* cvtbl = *(void**)child;
  void (*fn)(void*, void*) = *(void (**)(void*, void*))((uint8_t*)cvtbl + 0x10);
  fn(child, *(void**)((uint8_t*)arg0 + 0xc));
}
void* p14 = *(void**)((uint8_t*)arg0 + 0x14);
if (p14) {
  void* v = *(void**)p14;
  void (*fn)(void*) = *(void (**)(void*))((uint8_t*)v + 4);
  fn(p14);
  *(void**)((uint8_t*)arg0 + 0x14) = 0;
}
void* p10 = *(void**)((uint8_t*)arg0 + 0x10);
if (p10) {
  void* v = *(void**)p10;
  void (*fn)(void*) = *(void (**)(void*))((uint8_t*)v + 4);
  fn(p10);
  *(void**)((uint8_t*)arg0 + 0x10) = 0;
}
return arg0;
}
