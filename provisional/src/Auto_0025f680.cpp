// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t* ptr_0025F6A0;
extern uint32_t u32_0025F6A4;
extern uint32_t sub_0025F574(uint32_t);
extern "C" uint32_t Auto_0025f680() __asm__("Auto_0025f680");
extern "C" uint32_t Auto_0025f680() {
uint8_t* base = ptr_0025F6A0;
int32_t v = *(int32_t*)(base + 0x10);
if (v <= 0) {
  return u32_0025F6A4;
}
return sub_0025F574((uint32_t)(uintptr_t)(base + 0x18));
}
