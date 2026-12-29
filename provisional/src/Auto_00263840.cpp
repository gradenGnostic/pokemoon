// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_00265d50(uint32_t arg0);
uint64_t FUN_00265bb8(uint32_t *arg0);
int32_t FUN_00265658(uint32_t *arg0);
int32_t FUN_00264ff8(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6);
int32_t FUN_00266940(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6);
extern "C" int32_t Auto_00263840(uint32_t arg0, uint32_t arg1, uint32_t arg2, int32_t arg3) __asm__("Auto_00263840");
extern "C" int32_t Auto_00263840(uint32_t arg0, uint32_t arg1, uint32_t arg2, int32_t arg3) {
uint32_t local_c;
uint32_t local_10;
uint32_t mode;
uint32_t flag;
int32_t res;
uint64_t first_alloc;
if (arg2 > 0x7D0U) {
  return FUN_00265d50(0xC0U);
}
if (arg3 != 0) {
  mode = 0x48000U;
  flag = 0U;
} else {
  mode = 0U;
  flag = 1U;
}
first_alloc = FUN_00265bb8(&local_c);
res = (int32_t)(uint32_t)first_alloc;
if (res >= 0) {
  return FUN_00264ff8(local_c, (uint32_t)(first_alloc >> 32), arg0, mode, arg1, arg2, flag & 0xFFU);
}
res = FUN_00265658(&local_10);
if (res >= 0) {
  return FUN_00266940(local_10, 0U, arg0, mode, arg1, arg2, flag & 0xFFU);
}
return res;
}
