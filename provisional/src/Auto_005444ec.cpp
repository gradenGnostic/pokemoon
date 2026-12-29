// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t sub_02343FC(uint8_t* arg0, void* arg1, uint32_t arg2);
uint32_t sub_0179274(uint8_t* arg0, uint32_t arg1);
extern "C" uint32_t Auto_005444ec(uint8_t* arg0, uint8_t* arg1) __asm__("Auto_005444ec");
extern "C" uint32_t Auto_005444ec(uint8_t* arg0, uint8_t* arg1) {
int32_t flag = (int32_t)(int8_t)(*(uint8_t*)((uintptr_t)arg0 + 0x3B));
uint32_t start = 0;
uint32_t ret;
if (flag == 0) {
  uint8_t b = *(uint8_t*)((uintptr_t)arg1 + 4);
  uint8_t tmp = b;
  uint8_t z = 0;
  uint8_t *p = (b != 0) ? &z : &tmp;
  (void)sub_02343FC(arg0, p, 1);
  start = *(uint32_t*)(*(uintptr_t*)((uintptr_t)arg0 + 8) + 0x10);
  {
    uint32_t zero = 0;
    (void)sub_02343FC(arg0, &zero, 4);
  }
}
(void)sub_02343FC(arg0, (void*)((uintptr_t)arg1 + 8), 8);
ret = sub_02343FC(arg0, (void*)((uintptr_t)arg1 + 0x10), 2);
if (flag == 0) {
  uint32_t end = *(uint32_t*)(*(uintptr_t*)((uintptr_t)arg0 + 8) + 0x10);
  (void)sub_0179274(arg0, start);
  {
    uint32_t len = end - start - 4;
    (void)sub_02343FC(arg0, &len, 4);
  }
  ret = sub_0179274(arg0, end);
}
return ret;
}
