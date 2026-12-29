// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_001074bc(uint32_t, uint32_t, uint32_t);
extern "C" uint32_t Auto_003ac0ec(uint8_t* arg0) __asm__("Auto_003ac0ec");
extern "C" uint32_t Auto_003ac0ec(uint8_t* arg0) {
uint32_t idx;
uint32_t next;
uint8_t* base;
uint8_t* dst;
uint32_t val;
idx = *(uint32_t*)(arg0 + 0x10);
next = idx + 1;
if (next >= 6) {
  FUN_001074bc(0, 0, 0);
  *(uint32_t*)(arg0 + 0x10) = next;
  return 0;
}
base = *(uint8_t**)(arg0 + 0x0c);
val = *(uint32_t*)(base + idx * 16 + 0x0c);
dst = base + next * 16;
*(uint32_t*)(dst + 0) = 0;
*(uint32_t*)(dst + 8) = val;
*(uint32_t*)(dst + 4) = 0;
*(uint32_t*)(dst + 0x0c) = val;
*(uint32_t*)(arg0 + 0x10) = next;
return 1;
}
