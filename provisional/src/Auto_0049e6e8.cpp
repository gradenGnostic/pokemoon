// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0049ebc4(void *arg0, void *arg1, void *arg2, void *arg3);
void *FUN_00105500(uint32_t arg0, void *arg1);
void *FUN_00317ea4(void *arg0, void *arg1, void *arg2);
void FUN_0049ea4c(void *arg0, void *arg1, void *arg2, void *arg3, void *arg4, uint32_t arg5);
void FUN_0031f21c(void *arg0, void *arg1);
extern "C" uint32_t Auto_0049e6e8(void* arg0, void* arg1, void* arg2) __asm__("Auto_0049e6e8");
extern "C" uint32_t Auto_0049e6e8(void* arg0, void* arg1, void* arg2) {
uint8_t *self = (uint8_t *)arg0;
int32_t count = *(int32_t *)(self + 0x1D8);
if (count == 0) {
  return 0;
}
if (count < 0) {
  return 1;
}
for (int32_t i = 0; i < count; ++i) {
  uint8_t local[0x38] = {};
  *(uint32_t *)(local + 0x00) = 0xFFFFFFFFu;
  *(uint32_t *)(local + 0x04) = 0xFFFFFFFFu;
  *(uint32_t *)(local + 0x08) = 0xFFFFFFFFu;
  *(uint32_t *)(local + 0x0C) = 3u;
  *(uint32_t *)(local + 0x10) = 0xFFFFFFFFu;
  *(uint32_t *)(local + 0x14) = 0xFFFFFFFFu;
  *(uint16_t *)(local + 0x18) = 0x0323u;
  *(uint8_t *)(local + 0x1A) = 0u;
  *(uint16_t *)(local + 0x1C) = 1u;
  *(uint16_t *)(local + 0x1E) = 0x00FFu;
  *(uint16_t *)(local + 0x20) = 0xFFFFu;
  *(uint8_t *)(local + 0x22) = 0xFFu;
  *(uint8_t *)(local + 0x23) = 1u;
  for (int32_t j = 0; j < 6; ++j) {
    *(uint16_t *)(local + 0x24 + (j * 2)) = 0xFFFFu;
  }
  *(uint32_t *)(local + 0x30) = 0x0000FFFFu;
  *(uint8_t *)(local + 0x34) = 0u;

  uint8_t *elem = self + (i * 44);
  FUN_0049ebc4(self, local, elem, self + 0x20C);
  void *obj = 0;
  void *mem = FUN_00105500(0x10u, arg1);
  if (mem != 0) {
    obj = FUN_00317ea4(mem, arg1, local);
  }
  FUN_0049ea4c(self, obj, local, elem, self + 0x20C, 0u);
  FUN_0031f21c(arg2, obj);
  if (obj != 0) {
    uint8_t *vt = *(uint8_t **)obj;
    void (*fn)(void *) = *(void (**)(void *))(vt + 8);
    fn(obj);
  }
  count = *(int32_t *)(self + 0x1D8);
}
return 1;
}
