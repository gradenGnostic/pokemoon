// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00238564(void);
void FUN_002feaa8(void* arg0);
extern "C" void Auto_00238534() __asm__("Auto_00238534");
extern "C" void Auto_00238534() {
uint8_t* p = (uint8_t*)FUN_00238564();
if (p == 0) {
  return;
}
uint8_t* obj = p - 8;
uint32_t fn = *(uint32_t*)obj;
if (fn != 0) {
  ((void (*)(void*))(uintptr_t)fn)((void*)obj);
  return;
}
FUN_002feaa8((void*)obj);
}
