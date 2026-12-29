// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00543010(void*);
void* FUN_00190a78(void*, uint32_t, void*);
void FUN_001b9e24(void*, void*);
void FUN_0058a8ec(void*, void*);
extern uint8_t DAT_001ce918;
extern void* DAT_001ce91c;
extern void* DAT_001ce920;
extern uintptr_t DAT_001ce924;
extern uint32_t DAT_001ce928[2];
extern uint32_t DAT_001ce930[2];
extern uint8_t DAT_001ce92c[];
extern "C" void Auto_001ce824(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_001ce824");
extern "C" void Auto_001ce824(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint8_t* self = (uint8_t*)arg0;
void* v = (void*)0;
if (DAT_001ce918 != 0) {
  v = FUN_00543010(DAT_001ce91c);
}
void* r = FUN_00190a78(DAT_001ce920, 4u, v);
uint8_t* tree = (uint8_t*)(uintptr_t)*(uint32_t*)((uint8_t*)r + 0x1c);
uint32_t key = *(uint32_t*)(self + 0x74);
uint8_t* header = (uint8_t*)(uintptr_t)*(uint32_t*)(tree + 0x30);
uint8_t* it = header;
uint8_t* cur = (uint8_t*)(uintptr_t)*(uint32_t*)(header + 4);
while (cur != (uint8_t*)0) {
  uint32_t nodeKey = *(uint32_t*)(cur + 0x10);
  if (nodeKey >= key) {
    it = cur;
    cur = (uint8_t*)(uintptr_t)*(uint32_t*)(cur + 8);
  } else {
    cur = (uint8_t*)(uintptr_t)*(uint32_t*)(cur + 0x0c);
  }
}
uint8_t* found = header;
if (it != header) {
  uint32_t itKey = *(uint32_t*)(it + 0x10);
  if (itKey <= key) {
    found = it;
  }
}
if (found == header) {
  uintptr_t buf[4];
  buf[0] = DAT_001ce924;
  buf[1] = (uintptr_t)DAT_001ce928[0];
  buf[2] = (uintptr_t)DAT_001ce928[1];
  buf[3] = (uintptr_t)DAT_001ce92c;
  FUN_001b9e24(arg0, (void*)buf);
} else {
  FUN_0058a8ec((void*)(self + 0x1c0), (void*)(found + 0x14));
  uintptr_t buf[4];
  buf[0] = DAT_001ce924;
  buf[1] = (uintptr_t)DAT_001ce930[0];
  buf[2] = (uintptr_t)DAT_001ce930[1];
  buf[3] = (uintptr_t)DAT_001ce92c;
  FUN_001b9e24(arg0, (void*)buf);
}
}
