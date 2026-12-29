// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_003DF8A8;
extern void* DAT_003DF8AC;
void FUN_00357CD8(uint8_t* arg0);
void FUN_0030181C(uint8_t* arg0);
void FUN_001074BC(uint32_t arg0, uint32_t arg1, uint32_t arg2);
extern "C" uint32_t* Auto_003df7f8(uint32_t* arg0) __asm__("Auto_003df7f8");
extern "C" uint32_t* Auto_003df7f8(uint32_t* arg0) {
uint8_t* r4 = (uint8_t*)arg0;
*(uint32_t*)r4 = DAT_003DF8A8;
uint8_t* p = *(uint8_t**)(r4 + 0x18);
if (p != 0) { FUN_00357CD8(p); *(uint32_t*)(r4 + 0x18) = 0; }
p = *(uint8_t**)(r4 + 0x14);
if (p != 0) { FUN_0030181C(p); *(uint32_t*)(r4 + 0x14) = 0; }
*(uint32_t*)(r4 + 0x1C) = 0;
*(uint32_t*)(r4 + 0x20) = 0;
*(uint32_t*)(r4 + 0x24) = 0;
uint8_t* q = r4 + 0x14;
p = *(uint8_t**)(q + 4);
if (p != 0) {
  FUN_00357CD8(p);
  *(uint32_t*)(q + 4) = 0;
  p = *(uint8_t**)q;
  if (p != 0) { FUN_0030181C(p); *(uint32_t*)q = 0; }
}
*(uint32_t*)(q + 8) = 0;
*(uint32_t*)(q + 0x0C) = 0;
*(uint32_t*)(q + 0x10) = 0;
if (DAT_003DF8AC == 0) { FUN_001074BC(0, 0, 0); }
DAT_003DF8AC = 0;
return (uint32_t*)(q - 0x14);
}
