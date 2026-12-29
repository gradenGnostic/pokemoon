// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_002b97dc(uint32_t);
void FUN_002b9e44(void*,void*);
void FUN_002ba7a8(void*);
extern "C" void Auto_002c0dd0(void* arg0) __asm__("Auto_002c0dd0");
extern "C" void Auto_002c0dd0(void* arg0) {
uint8_t* o=(uint8_t*)arg0;
if (o[0x166]) {
 void* r=FUN_002b97dc(o[0x166]);
 FUN_002b9e44(r,o+0x50);
 o[0x166]=0;
}
if (o[0x0d]) o[0x0d]=0;
for (int32_t i=0;i<16;++i) {
 void* ptr=*(void**)(o+0x90+i*4);
 if (ptr) {
  FUN_002ba7a8(ptr);
  void* obj=*(void**)(o+0x84);
  void* vtbl=*(void**)obj;
  void (*fn)(void*,void*)=(void(*)(void*,void*))*(void**)((uint8_t*)vtbl+0x0c);
  fn(obj,ptr);
  *(void**)(o+0x90+i*4)=0;
 }
}
}
