// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_00343160;
void FUN_00341cd4(uint32_t*);
void FUN_0033c760(void*);
extern "C" void* Auto_003430d4(void* arg0) __asm__("Auto_003430d4");
extern "C" void* Auto_003430d4(void* arg0) {
uint32_t* o=(uint32_t*)arg0;
uint32_t s[4];
o[0]=DAT_00343160;
FUN_00341cd4(s);
if (o[1]) {
  FUN_0033c760(s+2);
  s[0]|=s[2];
  s[1]|=s[3];
  void* p=(void*)(uintptr_t)o[1];
  uint32_t* v=*(uint32_t**)p;
  ((void(*)(void*))v[1])(p);
  o[1]=0;
} else {
  s[0]|=0x04000000u;
}
return (void*)o;
}
