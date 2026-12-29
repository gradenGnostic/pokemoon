// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* DAT_002CF0CC;
extern void FUN_0029e33c(uint8_t* arg0);
extern void FUN_00358090(uint8_t* arg0);
extern uint8_t* FUN_0030181c(uint8_t* arg0);
extern "C" uint8_t* Auto_002cf044(uint8_t* arg0) __asm__("Auto_002cf044");
extern "C" uint8_t* Auto_002cf044(uint8_t* arg0) {
uint8_t* self = arg0;
*(void**)self = DAT_002CF0CC;
uint32_t i = 0;
while (i < 2) {
  uint32_t idx = *(uint32_t*)(self + 0x44);
  uint8_t* entry = self + idx * 32;
  if (*(uint8_t*)(entry + 0x20) == 1) {
    FUN_0029e33c(entry + 4);
  }
  idx = *(uint32_t*)(self + 0x44);
  entry = self + idx * 32;
  *(uint8_t*)(entry + 0x20) = 0;
  uint8_t* p = *(uint8_t**)(self + i * 32 + 0x18);
  if (p != 0) {
    FUN_00358090(p);
  }
  i++;
}
return FUN_0030181c(self);
}
