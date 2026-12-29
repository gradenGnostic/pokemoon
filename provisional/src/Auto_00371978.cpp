// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t DAT_00371a00[];
extern uint8_t DAT_00371a04[];
void *FUN_0047816c(void *arg0);
uint32_t FUN_00171920(uint32_t arg0);
void FUN_00107750(int32_t arg0, uint32_t arg1);
int32_t svc_0c(void *arg0, uint32_t arg1);
extern "C" void Auto_00371978(void* arg0, uint32_t arg1) __asm__("Auto_00371978");
extern "C" void Auto_00371978(void* arg0, uint32_t arg1) {
uint8_t *self = (uint8_t *)arg0;
uint32_t v = *(uint32_t *)(self + 0x74);
*(uint32_t *)(self + 0x80) = arg1;
if (v != 0 && v != 4) {
  void *p = FUN_0047816c((uint8_t *)(*(void **)DAT_00371a00) + 0x24);
  if (p == arg0) {
    void *target = *(void **)DAT_00371a04;
    uint32_t r = FUN_00171920(arg1);
    int32_t res = svc_0c(target, r);
    if (((uint32_t)res >> 31) != 0) {
      FUN_00107750(res, (uint32_t)res >> 31);
    }
  } else {
    void *obj = *(void **)(self + 0x78);
    uint32_t r = FUN_00171920(arg1);
    int32_t res = svc_0c(*(void **)obj, r);
    if (((uint32_t)res >> 31) != 0) {
      FUN_00107750(res, (uint32_t)res >> 31);
    }
  }
}
}
