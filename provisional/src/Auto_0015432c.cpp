// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_0024648c(int32_t p0, int32_t p1, int32_t p2, uintptr_t p3, void* p4, void* p5);
void FUN_002431fc(void* p0, int32_t p1, int32_t p2);
int32_t FUN_00243170(void* p0, uintptr_t p1, int32_t p2);
extern uint32_t DAT_001543e0;
extern uint32_t DAT_001543e4;
extern "C" int32_t Auto_0015432c(void* arg0, int32_t arg1) __asm__("Auto_0015432c");
extern "C" int32_t Auto_0015432c(void* arg0, int32_t arg1) {
int8_t local40 = 0;
uint8_t local8[0x38];
int32_t callres;
callres = FUN_0024648c((arg1 != 0) ? 1 : 0, arg1, 0, (uintptr_t)0x0015432Cu, arg0, &local40);
if (callres != 0) {
  return (int32_t)local40;
}
FUN_002431fc(local8, 10, arg1);
local8[4] = (uint8_t)2;
local8[5] = (uint8_t)0;
for (;;) {
  uint8_t v = *(const uint8_t *)((const uint8_t *)arg0 + 0x22);
  if (v == 5) {
    uint32_t lit4 = DAT_001543e4;
    local8[0] = (uint8_t)(lit4 & 0xFFu);
    local8[1] = (uint8_t)((lit4 >> 8) & 0xFFu);
    local8[2] = (uint8_t)((lit4 >> 16) & 0xFFu);
    local8[3] = (uint8_t)((lit4 >> 24) & 0xFFu);
    return 1;
  }
  if (FUN_00243170(local8, (uintptr_t)DAT_001543e0 - 0x90u, 0xD0) != 0) {
    continue;
  }
  {
    uint8_t v2 = *(const uint8_t *)((const uint8_t *)arg0 + 0x22);
    if (v2 == 5) {
      uint32_t lit4 = DAT_001543e4;
      local8[0] = (uint8_t)(lit4 & 0xFFu);
      local8[1] = (uint8_t)((lit4 >> 8) & 0xFFu);
      local8[2] = (uint8_t)((lit4 >> 16) & 0xFFu);
      local8[3] = (uint8_t)((lit4 >> 24) & 0xFFu);
      return 1;
    }
  }
  {
    uint32_t lit4 = DAT_001543e4;
    local8[0] = (uint8_t)(lit4 & 0xFFu);
    local8[1] = (uint8_t)((lit4 >> 8) & 0xFFu);
    local8[2] = (uint8_t)((lit4 >> 16) & 0xFFu);
    local8[3] = (uint8_t)((lit4 >> 24) & 0xFFu);
  }
  return 0;
}
}
