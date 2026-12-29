// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t *g_ptr_00259050;
extern uint32_t g_val_00259054;
extern uint32_t *g_ptr_00259058;
extern int32_t FUN_00302988(void *arg0);
extern "C" uint32_t* Auto_00259010() __asm__("Auto_00259010");
extern "C" uint32_t* Auto_00259010() {
uint32_t *r4 = g_ptr_00259050;
if ((r4[0] & 1u) == 0) {
  if (FUN_00302988((void *)r4) != 0) {
    *(uint32_t *)((uint8_t *)r4 + 8) = g_val_00259054;
    *(uint32_t *)((uint8_t *)r4 + 12) = 0u;
  }
}
return g_ptr_00259058;
}
