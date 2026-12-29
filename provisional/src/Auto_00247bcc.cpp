// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00247e50(void*,int32_t,int32_t);
extern "C" void Auto_00247bcc(void* arg0, int32_t arg1, int32_t arg2) __asm__("Auto_00247bcc");
extern "C" void Auto_00247bcc(void* arg0, int32_t arg1, int32_t arg2) {
uint8_t* o=(uint8_t*)arg0;
if (*(uint8_t*)(*(uintptr_t*)0x00247C30 + 0x11)) {
  void** f=(void**)(o+0x78);
  void* obj=*f;
  ((void(*)(void*))(*(void**)((uint8_t*)obj+8)))(f);
  FUN_00247e50(o,arg1,arg2);
  void* obj2=*f;
  ((void(*)(void*))(*(void**)((uint8_t*)obj2+0xc)))(f);
} else {
  FUN_00247e50(o,arg1,arg2);
}
}
