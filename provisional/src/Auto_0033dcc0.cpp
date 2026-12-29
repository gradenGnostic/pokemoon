// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_0030181c(void* arg0);
extern uint32_t DAT_0033dd00;
extern "C" void* Auto_0033dcc0(void* arg0) __asm__("Auto_0033dcc0");
extern "C" void* Auto_0033dcc0(void* arg0) {
*(uint32_t*)arg0 = DAT_0033dd00;
void* obj = *(void**)((uint8_t*)arg0 + 8);
if (obj != 0) {
  void* vtbl = *(void**)obj;
  void (*fn)(void*) = *(void (**)(void*))((uint8_t*)vtbl + 4);
  fn(obj);
  *(void**)((uint8_t*)arg0 + 8) = 0;
}
return FUN_0030181c(arg0);
}
