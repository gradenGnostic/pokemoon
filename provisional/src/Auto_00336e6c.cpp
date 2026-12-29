// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* Auto_00336e6c(void* arg0) __asm__("_ZN4gfl215renderingengine8renderer17RenderingPipeLine15SceneRenderPathD1Ev");
extern "C" void* Auto_00336e6c(void* arg0) {
*(void**)((uint8_t*)arg0 + 0) = *(void**)0x00336F28;
void* obj4 = *(void**)((uint8_t*)arg0 + 4);
if (obj4 != 0) {
  void** vt = *(void***)obj4;
  ((void (*)(void*))(vt[1]))(obj4);
  *(void**)((uint8_t*)arg0 + 4) = 0;
}
void* obj34 = *(void**)((uint8_t*)arg0 + 0x34);
if (obj34 != 0) {
  void** vt = *(void***)obj34;
  ((void (*)(void*))(vt[1]))(obj34);
  *(void**)((uint8_t*)arg0 + 0x34) = 0;
}
void* vtable2 = *(void**)0x00336F2C;
*(void**)((uint8_t*)arg0 + 40) = (void*)((uint8_t*)vtable2 + 0x10);
*(void**)((uint8_t*)arg0 + 8) = vtable2;
void* p12 = *(void**)((uint8_t*)arg0 + 12);
if (p12 != 0) {
  void* o = *(void**)((uint8_t*)arg0 + 48);
  void** vt = *(void***)o;
  ((void (*)(void*, void*))(vt[4]))(o, p12);
}
void* p16 = *(void**)((uint8_t*)arg0 + 16);
if (p16 != 0) {
  void* o = *(void**)((uint8_t*)arg0 + 48);
  void** vt = *(void***)o;
  ((void (*)(void*, void*))(vt[4]))(o, p16);
}
void* p20 = *(void**)((uint8_t*)arg0 + 20);
if (p20 != 0) {
  void* o = *(void**)((uint8_t*)arg0 + 48);
  void** vt = *(void***)o;
  ((void (*)(void*, void*))(vt[4]))(o, p20);
}
return arg0;
}
