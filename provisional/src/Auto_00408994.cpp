// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_004089CC;
extern "C" void* Auto_00408994(void* arg0) __asm__("Auto_00408994");
extern "C" void* Auto_00408994(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
*(uint32_t*)self = DAT_004089CC;
uint8_t* obj = *(uint8_t**)(self + 8);
if (obj != 0) {
  void (**vptr)(void*) = *(void (***)(void*))obj;
  vptr[1](obj);
  *(void**)(self + 8) = 0;
}
return arg0;
}
