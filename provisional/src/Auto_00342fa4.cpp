// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00341cd4(uint32_t *arg0);
void FUN_0033c760(uint32_t *arg0);
extern "C" void Auto_00342fa4(uint32_t* arg0, uint8_t* arg1) __asm__("Auto_00342fa4");
extern "C" void Auto_00342fa4(uint32_t* arg0, uint8_t* arg1) {
uint32_t local[4];
FUN_00341cd4(local);
if (*(void **)(arg1 + 4) != (void *)0) {
  FUN_0033c760(local + 2);
  local[0] = local[2] | local[0];
  local[1] = local[1] | local[3];
  void *obj = *(void **)(arg1 + 4);
  if (obj != (void *)0) {
    void (**vtable)(void *) = *(void (***)(void *))obj;
    vtable[1](obj);
    *(void **)(arg1 + 4) = (void *)0;
  }
} else {
  local[0] = local[0] | 0x4000000u;
}
arg0[0] = local[0];
arg0[1] = local[1];
}
