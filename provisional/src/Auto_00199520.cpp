// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t FUN_001b6550(void* arg0, void* arg1);
extern void FUN_00234be0(void* arg0, void* arg1);
extern void FUN_001b6468(void* arg0, void* arg1);
extern "C" uint32_t Auto_00199520(void* arg0, void* arg1, uint32_t arg2, void* arg3) __asm__("Auto_00199520");
extern "C" uint32_t Auto_00199520(void* arg0, void* arg1, uint32_t arg2, void* arg3) {
uint8_t* a0 = (uint8_t*)arg0;
uint8_t* p = *(uint8_t**)(a0 + 0xF0);
if (*(uint8_t*)(p + 4) != 0) {
  void* local = 0;
  if (FUN_001b6550(a0 + 0xA0, &local) == 0) {
    return 0xFFFFFFFFu;
  }
  FUN_00234be0(arg1, local);
  FUN_001b6468(a0 + 0xA0, local);
  return 0;
}
{
  uint8_t* vt = *(uint8_t**)a0;
  uint32_t (*fn)(void*, void*, uint32_t) = *(uint32_t (**)(void*, void*, uint32_t))(vt + 0x20);
  return fn(arg0, arg1, arg2);
}
}
