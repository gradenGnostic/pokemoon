// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* DAT_00440da0;
void* FUN_0030181c(void* arg0);
extern "C" void* Auto_00440d60(void* arg0) __asm__("Auto_00440d60");
extern "C" void* Auto_00440d60(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
void* member;
*(void**)self = DAT_00440da0;
member = *(void**)(self + 0x10);
if (member != (void*)0) {
  void** vtbl = *(void***)member;
  ((void (*)(void*))vtbl[1])(member);
  *(void**)(self + 0x10) = (void*)0;
}
return FUN_0030181c(self);
}
