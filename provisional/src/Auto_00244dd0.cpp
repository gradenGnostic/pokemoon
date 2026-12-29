// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t FUN_00240c90(void*, void*);
extern uint32_t FUN_001aff30(void*, int32_t, uint32_t);
extern uint32_t K_00244e80;
extern uint32_t K_00244e84;
extern uint32_t K_00244e88;
extern uint32_t K_00244e8c;
extern "C" uint32_t Auto_00244dd0(void* arg0, void* arg1, int32_t arg2, int32_t arg3) __asm__("Auto_00244dd0");
extern "C" uint32_t Auto_00244dd0(void* arg0, void* arg1, int32_t arg2, int32_t arg3) {
uint32_t tmp;
if (arg2 == 0) {
  tmp = K_00244e84;
  return FUN_00240c90(arg0, (void*)&tmp);
}
{
  uint8_t* p = (uint8_t*)(uintptr_t)*(uint32_t*)((uint8_t*)arg1 + 0x11c);
  if (p == 0 || p[0x22] == 5) {
    uint32_t r = FUN_001aff30(arg1, arg2, *(uint32_t*)((uint8_t*)arg1 + 0x78));
    if (r != 0) {
      tmp = K_00244e88;
      return FUN_00240c90(arg0, (void*)&tmp);
    }
    tmp = K_00244e8c;
    return FUN_00240c90(arg0, (void*)&tmp);
  }
}
tmp = K_00244e80;
return FUN_00240c90(arg0, (void*)&tmp);
}
