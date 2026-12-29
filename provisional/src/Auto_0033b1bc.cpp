// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t FUN_0016b998(void*, uint32_t*, uint32_t, uint32_t);
extern int32_t FUN_0033ad70(void*);
extern "C" int32_t Auto_0033b1bc(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_0033b1bc");
extern "C" int32_t Auto_0033b1bc(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
int32_t r = (*(int32_t (**)(void*))(*(uint8_t**)arg0 + 0x24))(arg0);
if (r == 0) return 0;
{
  uint32_t local = 0;
  *(uint32_t*)((uint8_t*)arg0 + 0x28) = FUN_0016b998((uint8_t*)arg0 + 0x0C, &local, arg1, arg2);
  r = FUN_0033ad70((uint8_t*)arg0 + 0x28);
  *((uint8_t*)arg0 + 0x2C) = (uint8_t)r;
  if (r == 0) return (int32_t)local;
}
return 0;
}
