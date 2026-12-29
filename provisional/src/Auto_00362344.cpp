// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0036282c(void *arg0);
void FUN_0030181c(void *arg0);
uint8_t *FUN_003287a0(uint8_t *arg0, int32_t arg1);
void *FUN_00105500(uint32_t arg0, void *arg1);
void *FUN_003627dc(void *arg0);
extern "C" void* Auto_00362344(uint8_t* arg0, uint8_t* arg1, int32_t arg2) __asm__("Auto_00362344");
extern "C" void* Auto_00362344(uint8_t* arg0, uint8_t* arg1, int32_t arg2) {
if (arg2 == 0) return arg0;
{
  uint8_t *p4 = *(uint8_t **)(arg0 + 4);
  uint8_t *old = *(uint8_t **)(p4 + 0x104);
  if (old != 0) {
    (*(void (**)(uint8_t *))(*(uint8_t **)old + 4))(old);
  }
  *(uint32_t *)(*(uint8_t **)(arg0 + 4) + 0x104) = 0;
}
{
  void *cc = *(void **)(arg0 + 0xcc);
  if (cc != 0) {
    FUN_0036282c(cc);
    FUN_0030181c(cc);
    *(uint32_t *)(arg0 + 0xcc) = 0;
  }
}
{
  uint8_t *res = FUN_003287a0(arg1, arg2);
  void *obj;
  *(uint8_t **)(*(uint8_t **)(arg0 + 4) + 0x104) = res;
  obj = FUN_00105500(0x30u, *(void **)(arg0 + 0x28));
  if (obj != 0) obj = FUN_003627dc(obj);
  *(void **)(arg0 + 0xcc) = obj;
  return obj;
}
}
