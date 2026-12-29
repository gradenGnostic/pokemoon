// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00232050(void*);
extern "C" uint32_t Auto_0047a9d0(void* arg0) __asm__("Auto_0047a9d0");
extern "C" uint32_t Auto_0047a9d0(void* arg0) {
void* t=FUN_00232050(arg0);
if (t!=0) t=*(void**)((uint8_t*)t+0xc);
void* r4=(uint8_t*)t+0x50;
((void (*)(void*))(*(uintptr_t*)r4+8))(r4);
void* r0=*(void**)((uint8_t*)arg0+8);
uint32_t r5=0;
if (r0==0) {
  ((void (*)(void*))(*(uintptr_t*)r4+0xc))(r4);
  return 0;
}
if (*((uint8_t*)arg0+0xc)==0) {
  void* x=*(void**)((uint8_t*)r0+0x2c);
  if (x!=0) {
    uint32_t res=((uint32_t (*)(void*))(*(uintptr_t*)x+0x2c))(x);
    if (res!=0) r5=1;
  }
}
((void (*)(void*))(*(uintptr_t*)r4+0xc))(r4);
return r5;
}
