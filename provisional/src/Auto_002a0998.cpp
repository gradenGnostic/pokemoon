// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_002a0a30;
void FUN_002a0998(uint8_t* arg0, uint32_t arg1);
extern "C" void Auto_002a0998(uint8_t* arg0, uint32_t arg1) __asm__("Auto_002a0998");
extern "C" void Auto_002a0998(uint8_t* arg0, uint32_t arg1) {
if (arg0 != 0) {
  uint8_t* vt = *(uint8_t**)arg0;
  uint32_t (*fn)(uint8_t*) = *(uint32_t (**)(uint8_t*))(vt + 8);
  uint32_t candidate = fn(arg0);
  while (candidate != 0 && candidate != DAT_002a0a30) {
    candidate = *(uint32_t*)(uintptr_t)candidate;
  }
  if (candidate != 0) {
    uint32_t old = *(uint32_t*)(arg0 + 0xc8);
    uint8_t flags = *(uint8_t*)(arg0 + 0xd0);
    uint32_t changed = (old != arg1) ? 1u : 0u;
    *(uint8_t*)(arg0 + 0xd0) = (uint8_t)(flags | (changed << 2));
    if (changed) *(uint32_t*)(arg0 + 0xc8) = arg1;
  }
}
uint8_t* sentinel = arg0 + 0x14;
uint8_t* it = *(uint8_t**)(arg0 + 0x14);
while (it != sentinel) {
  FUN_002a0998(it - 4, arg1);
  it = *(uint8_t**)it;
}
}
