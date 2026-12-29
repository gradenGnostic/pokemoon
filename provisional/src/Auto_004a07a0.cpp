// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_004a1744(void *arg0, void *arg1, uint32_t arg2);
void FUN_004a1570(void *arg0, void *arg1, uint32_t arg2);
int32_t func_00100d94(const void *arg0, const void *arg1);
extern "C" uint32_t Auto_004a07a0(void* arg0, void* arg1) __asm__("Auto_004a07a0");
extern "C" uint32_t Auto_004a07a0(void* arg0, void* arg1) {
uint16_t buf0[10];
uint16_t buf1[10];
uint16_t name1[10];
uint16_t name2[10];
FUN_004a1744(arg1, (void *)buf0, 9u);
FUN_004a1570(arg1, (void *)buf1, 9u);
int32_t i = -1;
for (;;) {
  i = i + 1;
  uint8_t *self = (uint8_t *)arg0;
  uint32_t count_u = (uint32_t)self[0x10] | ((uint32_t)self[0x11] << 8) | ((uint32_t)self[0x12] << 16) | ((uint32_t)self[0x13] << 24);
  int32_t count = (int32_t)count_u;
  if (i < 0 || i >= count) {
    return 0xFFFFFFFFu;
  }
  uint32_t entries_u = (uint32_t)self[0x0C] | ((uint32_t)self[0x0D] << 8) | ((uint32_t)self[0x0E] << 16) | ((uint32_t)self[0x0F] << 24);
  uint8_t *entry = (uint8_t *)(uint32_t)(entries_u + (uint32_t)i * 0x24u);
  uint32_t flags_u = (uint32_t)entry[0x1C] | ((uint32_t)entry[0x1D] << 8) | ((uint32_t)entry[0x1E] << 16) | ((uint32_t)entry[0x1F] << 24);
  uint32_t bit = flags_u & 7u;
  if (((1u << bit) & 6u) == 0u) {
    continue;
  }
  if (i < 0) {
    return 0xFFFFFFFFu;
  }
  {
    int32_t j = 0;
    while (j < 8) {
      int8_t c = (int8_t)entry[0x14 + j];
      if (c == 0) {
        break;
      }
      uint8_t uc = (uint8_t)c;
      if ((uint8_t)((uint8_t)c - (uint8_t)'a') <= 25u) {
        uc = (uint8_t)((uint8_t)c - 0x20u);
      }
      name1[j] = (uint16_t)(int16_t)(int8_t)uc;
      j = j + 1;
    }
    name1[j] = 0;
  }
  {
    int32_t j = 0;
    while (j < 8) {
      int8_t c = (int8_t)entry[0x0C + j];
      if (c == 0) {
        break;
      }
      uint8_t uc = (uint8_t)c;
      if ((uint8_t)((uint8_t)c - (uint8_t)'a') <= 25u) {
        uc = (uint8_t)((uint8_t)c - 0x20u);
      }
      name2[j] = (uint16_t)(int16_t)(int8_t)uc;
      j = j + 1;
    }
    name2[j] = 0;
  }
  if (func_00100d94((const void *)buf0, (const void *)name1) != 0) {
    continue;
  }
  if (func_00100d94((const void *)buf1, (const void *)name2) != 0) {
    continue;
  }
  return (uint32_t)i;
}
}
