// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0031b9a0(void*, int32_t, uint32_t);
extern "C" void Auto_00432194(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, int32_t arg5) __asm__("Auto_00432194");
extern "C" void Auto_00432194(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, int32_t arg5) {
uint32_t rem = arg2 % 100;
if (arg5 != 0) {
  FUN_0031b9a0(arg0, 7, arg1);
  FUN_0031b9a0(arg0, 4, rem);
  FUN_0031b9a0(arg0, 5, arg3);
  FUN_0031b9a0(arg0, 6, arg4);
} else {
  FUN_0031b9a0(arg0, 3, arg1);
  FUN_0031b9a0(arg0, 0, rem);
  FUN_0031b9a0(arg0, 1, arg3);
  FUN_0031b9a0(arg0, 2, arg4);
}
}
