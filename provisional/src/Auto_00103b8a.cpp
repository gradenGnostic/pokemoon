// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void FUN_00103808(void* arg0);
extern "C" void FUN_00301f98(void* arg0, void* arg1, int32_t arg2);
extern "C" void FUN_00301904(void* arg0);
extern "C" int32_t FUN_003021ac(void* arg0, int32_t arg1, int32_t arg2);
extern "C" uint32_t FUN_00301fd0(void* arg0);
extern "C" uint32_t Auto_00103b8a(void* arg0, void* arg1) __asm__("Auto_00103b8a");
extern "C" uint32_t Auto_00103b8a(void* arg0, void* arg1) {
uint8_t stackbuf[0x14] = {};
FUN_00103808((void*)(stackbuf + 8));
{
  const uint8_t* p = stackbuf + 8;
  uint32_t loaded32 = (uint32_t)p[0] | ((uint32_t)p[1] << 8) | ((uint32_t)p[2] << 16) | ((uint32_t)p[3] << 24);
  FUN_00301f98((void*)stackbuf, (void*)(uintptr_t)loaded32, 2);
}
FUN_00301904((void*)(stackbuf + 8));

uint8_t* obj = (uint8_t*)arg0;
uint32_t low = 0;
uint32_t high = 0xFF;
int found = 0;
while (low < high) {
  if (FUN_003021ac((void*)obj, 0x10, (int32_t)(uint8_t)low) != 0) {
    found = 1;
    break;
  }
  low++;
}
if (found) {
  while (high > low) {
    if (FUN_003021ac((void*)obj, 0x10, (int32_t)(uint8_t)high) != 0) {
      break;
    }
    high--;
  }
}
*(uint32_t*)(obj + 0x20) = high;
*(uint32_t*)(obj + 0x1C) = low;

uint8_t* table = *(uint8_t**)(obj + 0x2C);
uint32_t cur = low;
while (cur <= high) {
  uint32_t val = cur;
  uint32_t t = cur - 0x61u;
  if (t <= 0x19u) {
    if (FUN_003021ac((void*)obj, 0x10, (int32_t)(uint8_t)cur) != 0) {
      uint32_t upper = cur - 0x20u;
      if (FUN_003021ac((void*)obj, 8, (int32_t)(uint8_t)upper) != 0) {
        val = upper;
      }
    }
  }
  *table = (uint8_t)val;
  table++;
  cur++;
}

low = 0;
high = 0xFF;
found = 0;
while (low < high) {
  if (FUN_003021ac((void*)obj, 8, (int32_t)(uint8_t)low) != 0) {
    found = 1;
    break;
  }
  low++;
}
if (found) {
  while (high > low) {
    if (FUN_003021ac((void*)obj, 8, (int32_t)(uint8_t)high) != 0) {
      break;
    }
    high--;
  }
}
*(uint32_t*)(obj + 0x28) = high;
*(uint32_t*)(obj + 0x24) = low;

table = *(uint8_t**)(obj + 0x30);
cur = low;
while (cur <= high) {
  uint32_t val = cur;
  uint32_t t = cur - 0x41u;
  if (t <= 0x19u) {
    if (FUN_003021ac((void*)obj, 8, (int32_t)(uint8_t)cur) != 0) {
      uint32_t lower = cur + 0x20u;
      if (FUN_003021ac((void*)obj, 0x10, (int32_t)(uint8_t)lower) != 0) {
        val = lower;
      }
    }
  }
  *table = (uint8_t)val;
  table++;
  cur++;
}

return FUN_00301fd0((void*)stackbuf);
}
