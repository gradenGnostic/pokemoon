// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00287f9c(void*, void*, void*);
extern "C" uint32_t Auto_002b6abc(void* arg0, void* arg1) __asm__("Auto_002b6abc");
extern "C" uint32_t Auto_002b6abc(void* arg0, void* arg1) {
uint8_t* list = (uint8_t*)arg0;
uint8_t* item = (uint8_t*)arg1;
uint32_t pri = (uint32_t)(*(uint8_t*)(item + 0x9d)) + *(uint32_t*)(item + 0x50);
uint32_t r6 = pri;
if (r6 > 0x7f) r6 = 0x7f;
if (*(uint32_t*)(list + 0x0c) == 0) return 0;
for (;;) {
  if (*(int32_t*)(list + 0) < *(int32_t*)(list + 0x0c)) {
    FUN_00287f9c(arg0, list + 4, item + 0x110);
    *(void**)(item + 0x18) = arg0;
    return 1;
  }
  {
    uint8_t* head = list + 4;
    uint8_t* cur = *(uint8_t**)(list + 4);
    uint32_t best = 0x80;
    uint8_t* bestNode = (uint8_t*)0;
    while (cur != head) {
      uint32_t p2 = (uint32_t)(*(uint8_t*)(cur - 0x73)) + *(uint32_t*)(cur - 0xc0);
      if (p2 > 0x7f) p2 = 0x7f;
      if ((int32_t)best > (int32_t)p2) {
        bestNode = cur - 0x110;
        best = p2;
      }
      cur = *(uint8_t**)cur;
    }
    if (bestNode == (uint8_t*)0) return 0;
    {
      uint32_t pbest = (uint32_t)(*(uint8_t*)(bestNode + 0x9d)) + *(uint32_t*)(bestNode + 0x50);
      if (pbest > 0x7f) pbest = 0x7f;
      if ((int32_t)r6 < (int32_t)pbest) return 0;
      {
        void** vt = *(void***)bestNode;
        ((void (*)(void*))vt[4])(bestNode);
      }
    }
  }
}
}
