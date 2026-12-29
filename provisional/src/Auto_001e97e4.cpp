// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_00285820(void* arg0, int32_t arg1, int32_t arg2, int32_t arg3);
int32_t FUN_00283544(int32_t arg0, uint32_t arg1);
extern "C" int32_t Auto_001e97e4(void* arg0, int32_t arg1, int32_t arg2, int32_t arg3) __asm__("Auto_001e97e4");
extern "C" int32_t Auto_001e97e4(void* arg0, int32_t arg1, int32_t arg2, int32_t arg3) {
int32_t value;
if (arg1 == 0) {
  int32_t tmp = 0;
  int32_t result = FUN_00285820(&tmp, 2, 2, 0);
  uint32_t sign = ((uint32_t)result) >> 31;
  if (sign != 0) {
    value = FUN_00283544(result, sign);
  } else {
    value = tmp;
  }
  *(int32_t*)((uint8_t*)arg0 + 8) = value;
} else if (arg1 == 1) {
  int32_t tmp = 0;
  int32_t result = FUN_00285820(&tmp, 2, 1, 6);
  uint32_t sign = ((uint32_t)result) >> 31;
  if (sign != 0) {
    value = FUN_00283544(result, sign);
  } else {
    value = tmp;
  }
  *(int32_t*)((uint8_t*)arg0 + 8) = value;
} else {
  value = *(int32_t*)((uint8_t*)arg0 + 8);
}
if (value < 0) {
  return 0;
}
{
  uint8_t* vtbl = *(uint8_t**)arg0;
  (*(void (**)(void*, int32_t))(vtbl + 0x34))(arg0, 0);
}
return 1;
}
