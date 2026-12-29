// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* Auto_003d9cb0(void* arg0) __asm__("Auto_003d9cb0");
extern "C" void* Auto_003d9cb0(void* arg0) {
uint8_t* o = (uint8_t*)arg0;
*(uint32_t**)o = *(uint32_t**)(uintptr_t)0x003d9d18;
if (o[4] != 0) {
 void** p = *(void***)(o + 0x0c);
 if (p != 0) {
  void** v = *(void***)p;
  ((void(*)(void*))v[1])(p);
  *(void**)(o + 0x0c) = 0;
 }
 p = *(void***)(o + 0x20);
 if (p != 0) {
  void** v = *(void***)p;
  ((void(*)(void*))v[1])(p);
  *(void**)(o + 0x20) = 0;
 }
 o[4] = 0;
 o[5] = 0;
}
return (void*)o;
}
