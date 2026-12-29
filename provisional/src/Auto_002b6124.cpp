// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002b6d8c(void* arg0);
uint32_t FUN_00488d20(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3);
uint32_t FUN_002b58a4(void* arg0, uint32_t arg1, uint32_t arg2, void* arg3, uint32_t arg4, uint32_t arg5);
extern "C" uint32_t Auto_002b6124(void* arg0, void* arg1, uint32_t arg2, void* arg3) __asm__("Auto_002b6124");
extern "C" uint32_t Auto_002b6124(void* arg0, void* arg1, uint32_t arg2, void* arg3) {
if (arg1 == 0) {
  return 0;
}
{
  uint8_t s[32];
  uint32_t v0;
  uint32_t v1;
  FUN_002b6d8c((void*)(s + 24));
  s[8] = 0;
  s[9] = 0;
  s[10] = 0;
  s[11] = 0;
  s[12] = 0;
  if (FUN_00488d20((void*)(s + 24), (void*)s, arg2, 0) == 0) {
    return 0;
  }
  v0 = *(uint32_t*)(void*)s;
  v1 = *(uint32_t*)(void*)(s + 4);
  if (FUN_002b58a4(arg0, v0, v1, arg3, 8, 0) != 0) {
    return 1;
  }
  return 0;
}
}
