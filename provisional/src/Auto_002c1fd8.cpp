// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002c2ed8(void*, void*);
extern "C" void Auto_002c1fd8(void* arg0, void* arg1) __asm__("Auto_002c1fd8");
extern "C" void Auto_002c1fd8(void* arg0, void* arg1) {
void* r4=arg1;
uint8_t* r5=(uint8_t*)arg0+8;
if (r4!=(void*)0) {
  *(uint32_t*)((uint8_t*)r4+0x12c)=0;
  void** vtable=*(void***)r4;
  void (*fn)(void*)=(void(*)(void*))vtable[0];
  fn(r4);
  FUN_002c2ed8(r5, r4);
}
}
