// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_00408990;
void FUN_0030181c(void* arg0);
extern "C" void Auto_00408950(void* arg0) __asm__("Auto_00408950");
extern "C" void Auto_00408950(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
*(uint32_t*)self = DAT_00408990;
uint8_t* obj = *(uint8_t**)(self + 8);
if (obj != 0) {
  void (**vptr)(void*) = *(void (***)(void*))obj;
  vptr[1](obj);
  *(void**)(self + 8) = 0;
}
FUN_0030181c(self);
}
