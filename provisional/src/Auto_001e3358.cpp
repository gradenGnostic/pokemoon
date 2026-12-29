// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00233de8(void* arg0);
void* FUN_00238d5c(void);
void FUN_0058a8ec(void* arg0, void* arg1);
uint32_t FUN_00479224(void* arg0, const void* arg1, uint32_t arg2);
uint32_t FUN_0017b020(void* arg0);
void FUN_0058a81c(void* arg0);
extern uint8_t DAT_001e3454[];
extern uint8_t DAT_001e3458[];
extern "C" void Auto_001e3358() __asm__("Auto_001e3358");
extern "C" void Auto_001e3358() {
uint8_t local[0x1c];
FUN_00233de8(local);
uint8_t* g = (uint8_t*)FUN_00238d5c();
uint8_t* lock = g + 0x50;
uint8_t* list = g + 0x4c;
((void (*)(uint8_t*))(uintptr_t)*(uint32_t*)((uint8_t*)(uintptr_t)*(uint32_t*)lock + 8))(lock);
FUN_0058a8ec(local, list + 0x2c);
((void (*)(uint8_t*))(uintptr_t)*(uint32_t*)((uint8_t*)(uintptr_t)*(uint32_t*)lock + 0xc))(lock);
uint8_t* head = *(uint8_t**)(local + 0x10);
uint8_t* node = *(uint8_t**)(head);
while (node != head) {
  uint32_t f = FUN_00479224(node + 8, DAT_001e3454, 0);
  if ((f & 2u) != 0) {
    if (FUN_00479224(node + 8, DAT_001e3458, 0) != 0) {
      uint8_t* g2 = (uint8_t*)FUN_00238d5c();
      uint8_t* targetBase = (g2 != 0) ? *(uint8_t**)(g2 + 0x90) : (uint8_t*)0;
      uint8_t* dst = (uint8_t*)((uint32_t (*)(uint8_t*))(uintptr_t)*(uint32_t*)((uint8_t*)(uintptr_t)*(uint32_t*)targetBase + 0x2c))(targetBase);
      uint8_t* obj = node + 8;
      if (*(uint8_t*)(node + 0x6c) == 0) FUN_0017b020(obj);
      uint8_t* src = *(uint8_t**)(obj + 4) + 4;
      uint8_t* d = dst + 0x14;
      for (uint32_t i = 0; i < 7; i++) ((uint32_t*)d)[i] = ((uint32_t*)src)[i];
    }
  }
  node = *(uint8_t**)(node);
  head = *(uint8_t**)(local + 0x10);
}
FUN_0058a81c(local);
}
