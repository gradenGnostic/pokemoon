// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_001e82e4(void* arg0, uint32_t arg1);
void FUN_00214ad8(void* arg0, void* arg1);
void FUN_00100050(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3);
void FUN_00100f1c(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3);
extern uint8_t DAT_002027e0;
extern uint8_t DAT_002027e4;
extern "C" void Auto_0020276c(void* arg0, void* arg1) __asm__("Auto_0020276c");
extern "C" void Auto_0020276c(void* arg0, void* arg1) {
void* v = FUN_001e82e4(arg1, 0);
if (v != 0) {
  FUN_00214ad8(arg0, v);
  return;
}
{
  uint8_t buf[32];
  FUN_00100050(buf, &DAT_002027e0, 32, 1);
  FUN_00214ad8(arg0, buf);
  (void)*(uint8_t*)((uint8_t*)arg0 + 4);
  FUN_00100f1c(buf, &DAT_002027e4, 32, 1);
  return;
}
}
