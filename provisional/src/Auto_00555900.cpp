// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00236f28(void* arg0);
void FUN_00236f00(void* arg0, void* arg1);
void FUN_00236f84(void* arg0);
void* FUN_00190d9c(uint32_t arg0);
extern "C" void* Auto_00555900(void* arg0, uint32_t arg1) __asm__("Auto_00555900");
extern "C" void* Auto_00555900(void* arg0, uint32_t arg1) {
uint8_t tmp[12];
uint32_t cap;
uint8_t* base;
uint8_t* cur;
uint32_t i;
FUN_00236f28((void*)tmp);
cap = (arg1 < 0x20u) ? 0x20u : arg1;
((uint32_t*)arg0)[0] = 0u;
((uint32_t*)arg0)[1] = 0u;
((uint32_t*)arg0)[2] = 0u;
base = (uint8_t*)FUN_00190d9c(cap * 8u);
((uint8_t**)arg0)[0] = base;
cur = base;
i = arg1;
while (i != 0u) {
  if (cur != 0) {
    FUN_00236f00((void*)cur, (void*)tmp);
  }
  cur += 8;
  i--;
}
((uint8_t**)arg0)[2] = ((uint8_t**)arg0)[0] + cap * 8u;
((uint8_t**)arg0)[1] = ((uint8_t**)arg0)[0] + arg1 * 8u;
FUN_00236f84((void*)tmp);
return arg0;
}
