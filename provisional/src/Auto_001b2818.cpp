// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* func_0x245a60();
void func_0x2335c0(void*,void*);
void func_0x233734(void*,void*);
extern "C" void Auto_001b2818(void* arg0, uint32_t arg1, uint32_t arg2, int32_t arg3) __asm__("Auto_001b2818");
extern "C" void Auto_001b2818(void* arg0, uint32_t arg1, uint32_t arg2, int32_t arg3) {
void* r4 = arg0;
void* r0 = func_0x245a60();
void* r5 = (void*)((uintptr_t)r0 + 0x50);
if (r5) {
  void* vt = *(void**)r5;
  void (*fn8)(void*) = (void(*)(void*))*(void**)((uint8_t*)vt + 8);
  fn8(r5);
}
uint32_t key = *(uint32_t*)((uint8_t*)r4 + 0x1c) + 1;
void* r0obj = *(void**)((uint8_t*)r4 + 4);
void* node = r0obj ? *(void**)((uint8_t*)r0obj + 0x14) : 0;
void* cur = node ? *(void**)((uint8_t*)node + 4) : 0;
while (cur) {
  uint32_t r3v = *(uint32_t*)((uint8_t*)cur + 0x10);
  if (r3v >= key) {
    node = cur;
    cur = *(void**)((uint8_t*)cur + 8);
  } else {
    cur = *(void**)((uint8_t*)cur + 0xc);
  }
}
void* root = r0obj ? *(void**)((uint8_t*)r0obj + 0x14) : 0;
if (node != root) {
  void* val = node ? *(void**)((uint8_t*)node + 0x14) : 0;
  func_0x2335c0((void*)((uint8_t*)r4 + 8), val);
} else {
  uint32_t zero = 0;
  func_0x233734((void*)((uint8_t*)r4 + 8), &zero);
}
if (r5) {
  void* vt = *(void**)r5;
  void (*fn12)(void*) = (void(*)(void*))*(void**)((uint8_t*)vt + 0xc);
  fn12(r5);
}
}
