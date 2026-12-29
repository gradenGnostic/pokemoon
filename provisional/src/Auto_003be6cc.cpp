// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_003544c8(void*, uint32_t);
uint32_t FUN_001176b0(uint32_t, uint32_t);
extern const uint16_t* PTR_003be7b0;
extern const uint16_t* PTR_003be7b4;
extern uint32_t VAL_003be7b8;
extern uint32_t PTR_003be7bc[];
extern uint32_t VAL_003be7c0;
extern "C" void Auto_003be6cc(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5) __asm__("Auto_003be6cc");
extern "C" void Auto_003be6cc(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5) {
uint32_t l0 = arg1;
uint32_t l1 = arg4;
uint32_t l2 = arg5;
const uint16_t* l3 = (l2 == 0) ? PTR_003be7b0 : PTR_003be7b4;
if (arg2 != 0) {
  uint32_t l4;
  if (l2 == 0) l4 = VAL_003be7b8;
  else l4 = 0x2D;
  FUN_003544c8(arg0, l4);
}
uint32_t l5 = PTR_003be7bc[arg3 - 1];
if (l5 == 0) return;
uint32_t l6 = VAL_003be7c0;
for (;;) {
  uint32_t l7 = (uint16_t)FUN_001176b0(l0, l5);
  uint32_t l8 = l5 * l7;
  if (l7 > 10) l7 = 10;
  l0 = l0 - l8;
  if (l1 == 2) {
    FUN_003544c8(arg0, (uint32_t)l3[l7]);
  } else if (l7 == 0) {
    if (l5 == 1) {
      l1 = 2;
      FUN_003544c8(arg0, (uint32_t)l3[l7]);
    } else if (l1 == 1) {
      uint32_t l9 = (l2 == 0) ? 0x3000 : 0x20;
      FUN_003544c8(arg0, l9);
    }
  } else {
    l1 = 2;
    FUN_003544c8(arg0, (uint32_t)l3[l7]);
  }
  uint64_t l10 = (uint64_t)l6 * (uint64_t)l5;
  l5 = (uint32_t)(l10 >> 32) >> 3;
  if (l5 == 0) break;
}
return;
}
