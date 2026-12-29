// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00236f28(uint32_t *arg0);
uint32_t FUN_0018f7e8(uint8_t *arg0, uint32_t *arg1);
void FUN_0017b710(uint8_t *arg0, uint32_t arg1);
void FUN_00236f84(uint32_t *arg0);
extern "C" uint32_t Auto_001cb234(uint8_t* arg0, uint8_t* arg1) __asm__("Auto_001cb234");
extern "C" uint32_t Auto_001cb234(uint8_t* arg0, uint8_t* arg1) {
uint32_t tmp[3];
FUN_00236f28(tmp);
if (FUN_0018f7e8(arg0, tmp) != 0) {
  FUN_0017b710(arg1, tmp[1]);
  FUN_00236f84(tmp);
  return 1;
}
FUN_00236f84(tmp);
return 0;
}
