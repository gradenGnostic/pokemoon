// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void FUN_001ca554(uint8_t* arg0, uint8_t* arg1);
extern void FUN_002343fc(uint8_t* arg0, const void* arg1, uint32_t arg2);
extern uint32_t FUN_0018f6e8(uint8_t* arg0, uint8_t* arg1);
extern uint32_t FUN_00179274(uint8_t* arg0, uint32_t arg1);
extern "C" uint32_t Auto_0047c538(uint8_t* arg0, uint8_t* arg1) __asm__("Auto_0047c538");
extern "C" uint32_t Auto_0047c538(uint8_t* arg0, uint8_t* arg1) {
uint8_t* p2 = (uint8_t*)arg1;
uint8_t* p1 = (uint8_t*)arg0;
FUN_001ca554(p2, p1);
int8_t flag = *(int8_t*)(p2 + 0x3b);
uint32_t saved = 0;
if (flag == 0) {
  uint8_t b4 = 0;
  uint8_t b0 = *(uint8_t*)(p1 + 0x40);
  const uint8_t* ptr = &b0;
  if (b0 != 0) ptr = &b4;
  FUN_002343fc(p2, ptr, 1);
  uint8_t* inner = *(uint8_t**)(p2 + 8);
  saved = *(uint32_t*)(inner + 0x10);
  uint32_t zero32 = 0;
  FUN_002343fc(p2, &zero32, 4);
}
uint32_t ret = FUN_0018f6e8(p2, p1 + 0x44);
if (flag == 0) {
  uint8_t* inner = *(uint8_t**)(p2 + 8);
  uint32_t cur = *(uint32_t*)(inner + 0x10);
  FUN_00179274(p2, saved);
  uint32_t diff = cur - saved - 4;
  FUN_002343fc(p2, &diff, 4);
  ret = FUN_00179274(p2, cur);
}
return ret;
}
