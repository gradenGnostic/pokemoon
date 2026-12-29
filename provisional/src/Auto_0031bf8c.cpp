// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_00492010(int32_t arg0, uint32_t arg1);
int32_t FUN_00491528(int32_t arg0, uint32_t arg1);
uint32_t FUN_0031e5bc(int32_t arg0, int32_t arg1);
uint32_t FUN_00491a9c(int32_t arg0, uint32_t arg1);
int32_t FUN_0031a53c(int32_t arg0, uint32_t arg1, uint32_t arg2);
extern "C" int32_t Auto_0031bf8c(void* arg0, uint32_t arg1, int32_t arg2) __asm__("Auto_0031bf8c");
extern "C" int32_t Auto_0031bf8c(void* arg0, uint32_t arg1, int32_t arg2) {
int32_t field_c = *(int32_t *)((uint8_t *)arg0 + 0xc);
if (FUN_00492010(field_c, arg1) == 0) {
  return 0;
}
int32_t v0 = FUN_00492010(field_c, arg1);
int32_t v1 = FUN_00491528(field_c, arg1);
uint32_t cap = FUN_0031e5bc(v0, v1);
uint32_t val = FUN_00491a9c(field_c, arg1) + (uint32_t)arg2;
if (val <= cap) {
  cap = val;
}
cap &= 0xffu;
int32_t v2 = FUN_00492010(field_c, arg1);
int32_t v3 = FUN_00491528(field_c, arg1);
uint32_t cap2 = FUN_0031e5bc(v2, v3);
if (cap2 < cap) {
  cap = cap2;
}
return FUN_0031a53c(field_c, arg1, cap & 0xffu);
}
