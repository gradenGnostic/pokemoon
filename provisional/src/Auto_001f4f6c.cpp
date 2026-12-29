// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002300ac(void);
uint8_t *FUN_00232050(void);
uint32_t FUN_001e12d4(uint32_t arg0, uint32_t arg1);
void FUN_0017c1c0(uint32_t arg0, uint32_t arg1, uint32_t *arg2, uint32_t arg3);
extern "C" void Auto_001f4f6c(uint8_t* arg0, uint32_t arg1, uint8_t* arg2) __asm__("Auto_001f4f6c");
extern "C" void Auto_001f4f6c(uint8_t* arg0, uint32_t arg1, uint8_t* arg2) {
uint8_t *p;
uint32_t v;
uint32_t tmp[3];
FUN_002300ac();
p = FUN_00232050();
v = FUN_001e12d4(*(uint32_t *)(p + 0x10), *(uint32_t *)(arg0 + 0x68));
if (v != 0) {
  tmp[0] = *(uint32_t *)(arg2 + 0);
  tmp[1] = *(uint32_t *)(arg2 + 4);
  tmp[2] = *(uint32_t *)(arg2 + 8);
  FUN_0017c1c0(v, arg1, tmp, 1);
}
}
