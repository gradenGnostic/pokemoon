// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_004935ac(void*);
void FUN_0031bb4c(void*, uint32_t);
void FUN_00319fbc(void*, uint32_t);
uint32_t FUN_0031d350(void*, uint32_t);
extern "C" uint32_t Auto_00430f70(void* arg0, uint32_t arg1) __asm__("Auto_00430f70");
extern "C" uint32_t Auto_00430f70(void* arg0, uint32_t arg1) {
uint32_t v = FUN_004935ac(arg0);
if (v == 0x2A4) {
  if (arg1 < 10) {
    FUN_0031bb4c(arg0, arg1);
    if (arg1 != 0) {
      return FUN_0031d350(arg0, 5);
    }
  } else {
    FUN_0031bb4c(arg0, 0);
  }
  FUN_00319fbc(arg0, 0);
  return FUN_0031d350(arg0, 0);
}
return v;
}
