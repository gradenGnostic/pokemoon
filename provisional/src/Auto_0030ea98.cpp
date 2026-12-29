// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t PTR_0030EB00;
void FUN_00358090(uint32_t arg0);
extern "C" uint8_t* Auto_0030ea98(uint8_t* arg0, uint32_t arg1) __asm__("Auto_0030ea98");
extern "C" uint8_t* Auto_0030ea98(uint8_t* arg0, uint32_t arg1) {
(void)arg1;
*(uint32_t*)arg0 = PTR_0030EB00;
if (*(uint32_t*)(arg0 + 8) != 0) {
  FUN_00358090(*(uint32_t*)(arg0 + 8));
  *(uint32_t*)(arg0 + 8) = 0;
}
if (*(uint32_t*)(arg0 + 4) != 0) {
  FUN_00358090(*(uint32_t*)(arg0 + 4));
  *(uint32_t*)(arg0 + 4) = 0;
}
return arg0;
}
