// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t FUN_00107c5c(uint32_t);
extern uint32_t FUN_00107de8(uint32_t);
extern "C" uint32_t Auto_00279ed8(uint32_t arg0) __asm__("Auto_00279ed8");
extern "C" uint32_t Auto_00279ed8(uint32_t arg0) {
uint32_t v = arg0;
if (v == 0) {
  FUN_00107c5c(3);
  return FUN_00107de8(v);
}
if (v == 1) {
  FUN_00107c5c(2);
  return FUN_00107de8(v);
}
if (v == 2) {
  return FUN_00107c5c(1);
}
return v;
}
