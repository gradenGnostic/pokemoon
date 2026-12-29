// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0035be88(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);
void FUN_0031b034(void* arg0, uint32_t arg1, uint32_t arg2);
void FUN_00319d18(void* arg0, uint32_t arg1, uint32_t arg2);
void FUN_0031a53c(void* arg0, uint32_t arg1, uint32_t arg2);
extern "C" void Auto_0031a4e0(void* arg0, uint32_t arg1) __asm__("Auto_0031a4e0");
extern "C" void Auto_0031a4e0(void* arg0, uint32_t arg1) {
if (arg1 >= 4u) {
  FUN_0035be88(0u, 0u, 0u, 0u);
  return;
}
{
  void* v = *(void**)((uintptr_t)arg0 + 0xCu);
  FUN_0031b034(v, arg1, 0u);
}
{
  void* v = *(void**)((uintptr_t)arg0 + 0xCu);
  FUN_00319d18(v, arg1, 0u);
}
{
  void* v = *(void**)((uintptr_t)arg0 + 0xCu);
  /* Disassembly ends at 0x31A538 with arg setup (r0=v,r1=arg1,r2=0) then mov r0,r0; no explicit return/branch shown. Fallthrough target is 0x31A53C. */
  FUN_0031a53c(v, arg1, 0u);
}
}
