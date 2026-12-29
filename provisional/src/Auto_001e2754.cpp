// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_001e27c4;
extern void f_0019e9e8(void*);
extern "C" void Auto_001e2754(void* arg0) __asm__("Auto_001e2754");
extern "C" void Auto_001e2754(void* arg0) {
*(uint32_t*)arg0 = DAT_001e27c4;
uint8_t* obj = *(uint8_t**)((uint8_t*)arg0 + 0x28);
if (obj != 0) {
  uint32_t* ref = (uint32_t*)(obj + 4);
  uint32_t v = *ref;
  v = v - 1;
  *ref = v;
  if (v == 0) {
    if (*(uint8_t*)(obj + 8) == 0) {
      *(uint8_t*)(obj + 8) = 1;
      ((void (*)(void*))(*(void***)obj)[1])(obj);
    }
  }
  *(uint32_t*)((uint8_t*)arg0 + 0x28) = 0;
}
f_0019e9e8(arg0);
return;
}
