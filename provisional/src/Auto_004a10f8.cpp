// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern int32_t FUN_003ba18c(uint16_t *arg0, uint32_t arg1, int32_t arg2, int32_t arg3);
extern void FUN_00100d0c(uint16_t *dst, const uint16_t *src);
extern const uint16_t *const DAT_004a1238;
extern const uint16_t *const DAT_004a123c;
extern "C" int32_t Auto_004a10f8(const uint8_t* arg0, uint16_t* arg1, uint32_t arg2, int32_t arg3, int32_t arg4) __asm__("Auto_004a10f8");
extern "C" int32_t Auto_004a10f8(const uint8_t* arg0, uint16_t* arg1, uint32_t arg2, int32_t arg3, int32_t arg4) {
int32_t len = FUN_003ba18c(arg1, arg2, arg3, arg4);
FUN_00100d0c(arg1 + len, DAT_004a1238);
len = len + 1;
{
  int32_t i = 0;
  while (i < 8) {
    int32_t c = (int8_t)arg0[0x14 + i];
    if (c == 0) break;
    if (((uint32_t)c - 0x61u) <= 0x19u) {
      c = c - 0x20;
    }
    arg1[len + i] = (uint16_t)(int16_t)c;
    i = i + 1;
  }
  arg1[len + i] = 0;
  len = len + i;
}
FUN_00100d0c(arg1 + len, DAT_004a1238);
{
  int32_t n = len + 1;
  int32_t i = 0;
  while (i < 8) {
    int32_t c = (int8_t)arg0[0x0C + i];
    if (c == 0) break;
    if (((uint32_t)c - 0x61u) <= 0x19u) {
      c = c - 0x20;
    }
    arg1[n + i] = (uint16_t)(int16_t)c;
    i = i + 1;
  }
  arg1[n + i] = 0;
  len = n + i;
}
FUN_00100d0c(arg1 + len, DAT_004a123c);
{
  int32_t n = len + 1;
  int32_t i = 0;
  while (i < 4) {
    int32_t c = (int8_t)arg0[0x08 + i];
    if (c == 0) break;
    if (((uint32_t)c - 0x61u) <= 0x19u) {
      c = c - 0x20;
    }
    arg1[n + i] = (uint16_t)(int16_t)c;
    i = i + 1;
  }
  arg1[n + i] = 0;
  len = n + i;
}
return len;
}
