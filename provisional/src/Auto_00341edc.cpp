// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00341edc(uint32_t* arg0, void* arg1, uint32_t arg2, uint32_t arg3, float arg4) __asm__("Auto_00341edc");
extern "C" void Auto_00341edc(uint32_t* arg0, void* arg1, uint32_t arg2, uint32_t arg3, float arg4) {
uint32_t local[2];
local[0] = 0u;
local[1] = 0u;
((void (*)(uint32_t *))(uintptr_t)0x00341CD4)(local);
{
  uint8_t *g = (uint8_t *)(uintptr_t)(*(uint32_t *)(uintptr_t)0x00341F94u);
  if (*(uint32_t *)(g + 8) != 0u) {
    local[0] |= 0x80000u;
  } else {
    void *obj = ((void *(*)(uint32_t, void *))(uintptr_t)0x00105500)(0x58u, arg1);
    uint32_t res = 0u;
    if (obj != 0) {
      union { float f; uint32_t u; } fu;
      fu.u = 0u;
      fu.f = arg4;
      res = ((uint32_t (*)(void *, void *, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x00340900)(
          obj, arg1, *(uint32_t *)(g + 4), 0u, 0u, arg2, arg3, 0u, fu.u);
    }
    *(uint32_t *)(g + 8) = res;
    if (res == 0u) {
      local[0] |= 0x40u;
    }
  }
}
arg0[0] = local[0];
arg0[1] = local[1];
}
