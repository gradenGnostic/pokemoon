// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_001B5D5C(void*);
extern "C" void Auto_003f92b8(uint8_t* arg0) __asm__("Auto_003f92b8");
extern "C" void Auto_003f92b8(uint8_t* arg0) {
uint8_t* self = arg0;
if (self[4] == 0) return;
void* p = *(void**)(self + 8);
self[4] = 0;
self[5] = 0;
*(uint32_t*)(self + 0x1c) = 0;
*(uint32_t*)(self + 0x20) = 0;
*(uint32_t*)(self + 0x24) = 0;
*(uint32_t*)(self + 0x28) = 0;
if (p != 0) {
  FUN_001B5D5C(p);
  void* p2 = *(void**)(self + 8);
  if (*(void**)((uint8_t*)p2 + 8) != 0) {
    (*(void (**)(void*))(*(uint32_t*)p2 + 0x10))(p2);
  }
}
p = *(void**)(self + 0x18);
if (p != 0) { (*(void (**)(void*))(*(uint32_t*)p + 4))(p); *(void**)(self + 0x18) = 0; }
p = *(void**)(self + 0x14);
if (p != 0) { (*(void (**)(void*))(*(uint32_t*)p + 4))(p); *(void**)(self + 0x14) = 0; }
p = *(void**)(self + 0x10);
if (p != 0) { (*(void (**)(void*))(*(uint32_t*)p + 4))(p); *(void**)(self + 0x10) = 0; }
p = *(void**)(self + 8);
if (p != 0) { (*(void (**)(void*))(*(uint32_t*)p + 4))(p); *(void**)(self + 8) = 0; }
}
