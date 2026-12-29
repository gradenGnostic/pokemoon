// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00245a60(void*);
void FUN_00550938(void*);
uint32_t FUN_001b2758(void*);
void FUN_005509e8(void*);
extern "C" bool Auto_0047e5f0(void* arg0) __asm__("Auto_0047e5f0");
extern "C" bool Auto_0047e5f0(void* arg0) {
void* r4=(uint8_t*)FUN_00245a60(arg0)+0x50;
((void (*)(void*))(*(uintptr_t*)r4+8))(r4);
uint8_t f28=*((uint8_t*)arg0+0x28);
uint8_t f29=*((uint8_t*)arg0+0x29);
if (f28==0 || f29!=0) {
  ((void (*)(void*))(*(uintptr_t*)r4+0xc))(r4);
  return false;
}
uint8_t spbuf[0x44];
FUN_00550938(spbuf);
uint32_t res=FUN_001b2758(spbuf);
uint32_t r5=(res==1)?1:0;
FUN_005509e8(spbuf);
((void (*)(void*))(*(uintptr_t*)r4+0xc))(r4);
return (bool)r5;
}
