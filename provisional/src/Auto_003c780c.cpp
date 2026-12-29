// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00570c0c(void* arg0, void* arg1, void* arg2, void* arg3);
void FUN_00587db4(void* arg0, uint32_t arg1, uint32_t arg2);
extern "C" void Auto_003c780c(uint8_t* arg0) __asm__("Auto_003c780c");
extern "C" void Auto_003c780c(uint8_t* arg0) {
uint8_t* obj = *(uint8_t**)(arg0 + 0x1478);
if (obj == 0) return;
((void (*)(void*))(*(void**)(*(uint8_t**)obj + 0x10)))(obj);
*(uint32_t*)(arg0 + 0x1478) = 0;
{
  uint8_t* p = *(uint8_t**)(arg0 + 0x1430);
  uint32_t fbits = *(uint32_t*)(p + 8);
  uint8_t* pcopy = p;
  uint32_t out = 0;
  FUN_00570c0c(&out, arg0 + 0x141c, &fbits, &pcopy);
}
{
  uint8_t* p143c = arg0 + 0x143c;
  FUN_00587db4(p143c, 0, *(uint32_t*)(p143c + 0x0c));
  *(uint32_t*)(p143c + 0x0c) = 0;
}
*(uint32_t*)(arg0 + 0) = 0;
*(uint32_t*)(arg0 + 4) = 0;
*(uint32_t*)(arg0 + 0x1480) = 0x40;
*(arg0 + 0x148d) = 1;
*(arg0 + 0x148e) = 0;
}
