// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void FUN_00287d9c(uint8_t*, uint32_t, uint32_t);
extern "C" uint32_t Auto_00288090(uint8_t* arg0, uint32_t arg1) __asm__("Auto_00288090");
extern "C" uint32_t Auto_00288090(uint8_t* arg0, uint32_t arg1) {
uint8_t* node = *(uint8_t**)(arg0 + 0x30);
if (arg1 != 0) {
  if (node == 0) return 0;
  while (*(uint32_t*)node != arg1) {
    node = *(uint8_t**)(node + 0x0c);
    if (node == 0) return 0;
  }
} else {
  if (node == 0) return 0;
}
{
  uint32_t node4 = *(uint32_t*)(node + 4);
  uint32_t old28 = *(uint32_t*)(arg0 + 0x28);
  uint32_t old2c = *(uint32_t*)(arg0 + 0x2c);
  uint32_t node8 = *(uint32_t*)(node + 8);
  *(uint32_t*)(arg0 + 0x28) = node4;
  *(uint32_t*)(arg0 + 0x2c) = node8;
  *(uint8_t**)(arg0 + 0x30) = *(uint8_t**)(node + 0x0c);
  FUN_00287d9c(arg0, node4, old28 - node4);
  FUN_00287d9c(arg0, old2c, *(uint32_t*)(arg0 + 0x2c) - old2c);
  return 1;
}
}
