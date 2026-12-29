// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t DAT_00407ee0[];
extern uint8_t DAT_00407ee4[];
uint8_t* FUN_0030181c(uint8_t* arg0);
extern "C" uint8_t* Auto_00407e8c(uint8_t* arg0) __asm__("Auto_00407e8c");
extern "C" uint8_t* Auto_00407e8c(uint8_t* arg0) {
*(uint32_t*)arg0 = (uint32_t)(uintptr_t)DAT_00407ee4;
uint32_t c = *(uint32_t*)(DAT_00407ee0 + 4);
if (c != 0) {
  *(uint32_t*)(DAT_00407ee0 + 4) = c - 1;
} else {
  uint8_t* obj = *(uint8_t**)DAT_00407ee0;
  if (obj != 0) {
    uint32_t* vtbl = *(uint32_t**)obj;
    ((void (*)(uint8_t*))(uintptr_t)vtbl[1])(obj);
    *(uint8_t**)DAT_00407ee0 = 0;
  }
}
return FUN_0030181c(arg0);
}
