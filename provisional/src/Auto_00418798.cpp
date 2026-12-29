// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* Auto_00418798(void* arg0) __asm__("_ZN7poke_3d5model9BaseModelD1Ev");
extern "C" void* Auto_00418798(void* arg0) {
uint8_t* self=(uint8_t*)arg0;
*(void**)self=*(void**)(uintptr_t)0x418828;
void* obj=*(void**)(self+0x04);
if (obj!=0) {
  void* vt=*(void**)obj;
  void (*dtor)(void*)=*(void (**)(void*))((uint8_t*)vt+0x04);
  dtor(obj);
  *(void**)(self+0x04)=0;
}
void* p=*(void**)(self+0x20);
if (p!=0) {
  void* r=((void*(*)(void*))(uintptr_t)0x3669FC)(p);
  ((void(*)(void*))(uintptr_t)0x30181C)(r);
  *(void**)(self+0x20)=0;
}
p=*(void**)(self+0xCC);
if (p!=0) {
  void* r=((void*(*)(void*))(uintptr_t)0x36282C)(p);
  ((void(*)(void*))(uintptr_t)0x30181C)(r);
  *(void**)(self+0xCC)=0;
}
p=*(void**)(self+0xD4);
if (p!=0) {
  void* q=(void*)((uint8_t*)p-0x08);
  ((void(*)(void*))(uintptr_t)0x357CD8)(q);
  *(void**)(self+0xD4)=0;
}
return arg0;
}
