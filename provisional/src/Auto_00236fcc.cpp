// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002feaa8(void *arg0);
uint32_t FUN_00301170(uint8_t *arg0);
void *FUN_00190d9c(uint32_t arg0);
void FUN_0031f46c(uint8_t *arg0, uint8_t *arg1, uint32_t arg2);
extern "C" uint32_t* Auto_00236fcc(uint32_t* arg0, uint8_t* arg1) __asm__("Auto_00236fcc");
extern "C" uint32_t* Auto_00236fcc(uint32_t* arg0, uint8_t* arg1) {
uint8_t *p = (uint8_t *)arg0[1];
uint32_t n;
uint8_t *buf;
if (p != 0) {
  uint8_t *q = p - 4;
  uint32_t fn = *(uint32_t *)(q - 8);
  q = q - 8;
  if (fn != 0) {
    ((void (*)(uint8_t *))fn)(q);
  } else {
    FUN_002feaa8(q);
  }
}
if (arg1 == 0) {
  arg0[1] = 0;
  return arg0;
}
n = FUN_00301170(arg1) + 1u;
buf = (uint8_t *)FUN_00190d9c(4u + (n << 1));
*(uint32_t *)buf = n;
arg0[1] = (uint32_t)(buf + 4);
FUN_0031f46c(arg1, buf + 4, n);
return arg0;
}
