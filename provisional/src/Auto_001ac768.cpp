// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_001ac768(void* arg0, uint32_t* arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_001ac768");
extern "C" void Auto_001ac768(void* arg0, uint32_t* arg1, uint32_t arg2, uint32_t arg3) {
uint8_t* r0obj = (uint8_t*)arg0;
void* r3 = *(void**)(r0obj + 0x4c);
void* r4 = r3;
void* r2node = *(void**)(r3 + 4);
uint32_t key = *arg1;
while (r2node != 0) {
  uint32_t nodeKey = *(uint32_t*)((uint8_t*)r2node + 0x10);
  if (nodeKey >= key) {
    r4 = r2node;
    r2node = *(void**)((uint8_t*)r2node + 8);
  } else {
    r2node = *(void**)((uint8_t*)r2node + 0xc);
  }
}
if (r4 != r3) {
  uint32_t nodeKey2 = *(uint32_t*)((uint8_t*)r4 + 0x10);
  if (nodeKey2 > key) r4 = r3;
}
if (r4 == r3) return;
void* child1 = *(void**)(*(uint8_t**)((uint8_t*)r4 + 0x14));
if (child1) {
  void** vt = *(void***)child1;
  ((void(*)(void*,uint32_t,uint32_t))vt[0x3c / 4])(child1, arg2, arg3);
}
void* child2 = *(void**)(*(uint8_t**)((uint8_t*)r4 + 0x14) + 4);
if (child2) {
  void** vt = *(void***)child2;
  ((void(*)(void*,uint32_t,uint32_t))vt[0x3c / 4])(child2, arg2, arg3);
}
}
