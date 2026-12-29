// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00341cd4(uint8_t* arg0);
void FUN_00358090(void* arg0);
extern uint32_t DAT_0033c9c0;
extern "C" uint8_t* Auto_0033c934(uint8_t* arg0) __asm__("Auto_0033c934");
extern "C" uint8_t* Auto_0033c934(uint8_t* arg0) {
*(uint32_t*)arg0 = DAT_0033c9c0;
uint8_t sp[0x14];
FUN_00341cd4(sp);
if (*(uint8_t*)(arg0 + 0x11) != 0) {
  uint8_t* vt = (uint8_t*)(uintptr_t)*(uint32_t*)arg0;
  uint32_t fn = *(uint32_t*)(vt + 0x0C);
  ((void (*)(uint8_t*, uint8_t*, uint32_t))(uintptr_t)fn)(sp + 8, arg0, *(uint8_t*)(arg0 + 0x10));
  uint32_t s0 = *(uint32_t*)(sp + 0);
  uint32_t s4 = *(uint32_t*)(sp + 4);
  uint32_t a0 = *(uint32_t*)(sp + 8);
  uint32_t a1 = *(uint32_t*)(sp + 12);
  *(uint32_t*)(sp + 0) = a0 | s0;
  *(uint32_t*)(sp + 4) = s4 | a1;
  *(uint8_t*)(arg0 + 0x11) = 0;
  if (*(uint32_t*)(arg0 + 8) != 0) {
    FUN_00358090((void*)(uintptr_t)*(uint32_t*)(arg0 + 8));
    *(uint32_t*)(arg0 + 8) = 0;
  }
  *(uint32_t*)(arg0 + 0x0C) = 0;
  *(uint32_t*)(arg0 + 4) = 0;
}
return arg0;
}
