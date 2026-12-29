// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_0034f1c0;
extern uint32_t DAT_0034f1c4;
extern "C" void Auto_0034f154(uint32_t arg0) __asm__("Auto_0034f154");
extern "C" void Auto_0034f154(uint32_t arg0) {
if (*(uint32_t*)(uintptr_t)DAT_0034f1c0 == 0) {
  *(uint32_t*)(uintptr_t)DAT_0034f1c4 = arg0;
}
uint32_t* counter = (uint32_t*)(uintptr_t)DAT_0034f1c0;
*counter = *counter + 1;
}
