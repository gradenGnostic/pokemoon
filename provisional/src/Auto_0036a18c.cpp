// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void *FUN_0036a02c(void *arg0, void *arg1, const uint8_t *name);
extern "C" void Auto_0036a18c(void* arg0, void* arg1) __asm__("Auto_0036a18c");
extern "C" void Auto_0036a18c(void* arg0, void* arg1) {
uint8_t *self = (uint8_t *)arg0;
uint32_t i = 0;
for (;;) {
  uint8_t *p24 = *(uint8_t **)(self + 0x24);
  uint32_t limit = *(uint32_t *)(p24 + 0xC0);
  if (i >= limit) {
    break;
  }
  uint8_t *arr = *(uint8_t **)(self + 0x34);
  uint8_t *elem = *(uint8_t **)(arr + i * 4);
  i++;
  if (elem != 0) {
    *(uint32_t *)(elem + 0x4B4) = 0;
  }
}

uint8_t *p2c = *(uint8_t **)(self + 0x2C);
uint8_t *data = *(uint8_t **)(p2c + 0x3C);
if (data == 0) {
  return;
}

uint32_t n = *(uint32_t *)(data + 0x00);
uint32_t offA = *(uint32_t *)(data + 0x04);
uint32_t offB = *(uint32_t *)(data + 0x0C);
uint8_t *tableEnd = data + 0x10 + n * 4;
uint8_t *cursor = tableEnd + offA;
uint8_t *r4 = cursor + offB;
*(uint8_t **)(self + 0x3C) = cursor;

if (*(uint32_t *)(*(uint8_t **)(*(uint8_t **)(self + 0x2C) + 0x3C)) == 0) {
  return;
}

uint32_t idx = 0;
for (;;) {
  uint8_t *dataCur = *(uint8_t **)(*(uint8_t **)(self + 0x2C) + 0x3C);
  uint8_t *namePtr = tableEnd;
  uint8_t nameLen = *tableEnd;
  tableEnd = tableEnd + 1 + (uint32_t)nameLen;
  uint32_t val5 = *(uint32_t *)(dataCur + 0x10 + idx * 4);
  uint8_t *res = (uint8_t *)FUN_0036a02c(arg0, arg1, namePtr);
  if (res != 0) {
    *(uint32_t *)(res + 0x4B4) = val5;
    if (val5 != 0) {
      uint32_t j = 0;
      do {
        uint32_t step = *(uint32_t *)(r4 + 4);
        uint8_t *oldR4 = r4;
        uint8_t *entry = res + j * 0x190;
        r4 = r4 + step * 4;
        *(uint8_t **)(entry + 0x04) = oldR4;
        *(uint32_t *)(entry + 0x08) = 0;
        j++;
        r4 = r4 + 8;
        *(uint32_t *)(entry + 0x0C) = 0;
      } while (j < val5);
    }
  } else {
    if (val5 != 0) {
      uint32_t j = 0;
      do {
        uint32_t step = *(uint32_t *)(r4 + 4);
        j++;
        r4 = r4 + step * 4 + 8;
      } while (j < val5);
    }
  }
  idx++;
  dataCur = *(uint8_t **)(*(uint8_t **)(self + 0x2C) + 0x3C);
  if (*(uint32_t *)(dataCur + 0x00) <= idx) {
    break;
  }
}
return;
}
