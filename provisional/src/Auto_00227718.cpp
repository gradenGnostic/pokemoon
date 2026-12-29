// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void FUN_0053e594(void* arg0, void* arg1);
extern void* FUN_00240c90(void* arg0, void* arg1);
extern uint32_t DAT_0022779c;
extern uint32_t DAT_002277a0[];
extern "C" void* Auto_00227718(void* arg0, void* arg1, void* arg2) __asm__("Auto_00227718");
extern "C" void* Auto_00227718(void* arg0, void* arg1, void* arg2) {
uint32_t buf[5];
FUN_0053e594(arg1, (void*)buf);
uint32_t v = buf[0] & 0x7FFFu;
if (v == 0 || v > 8) {
  buf[3] = DAT_0022779c;
  return FUN_00240c90((void*)buf, (void*)&buf[3]);
}
{
  uint32_t entry = DAT_002277a0[v - 1];
  if (entry == 0) {
    return (void*)&DAT_002277a0[v];
  }
  return ((void* (*)(void*, void*))(uintptr_t)entry)(arg1, arg2);
}
}
