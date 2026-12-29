// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* func_0x232050();
extern "C" uint32_t Auto_001c7760(void* arg0, uint32_t arg1) __asm__("Auto_001c7760");
extern "C" uint32_t Auto_001c7760(void* arg0, uint32_t arg1) {
void* r4 = arg0;
uint32_t r5 = arg1;
void* t = func_0x232050();
void* r6 = t ? *(void**)((uint8_t*)t + 0xc) : 0;
r6 = (void*)((uintptr_t)r6 + 0x50);
{
  void* obj = *(void**)r6;
  void (*fn)(void*) = (void(*)(void*))*(void**)((uint8_t*)obj + 8);
  fn(r6);
}
void* sentinel = *(void**)((uint8_t*)r4 + 0x14);
void* node = *(void**)sentinel;
while (node != sentinel) {
  uint32_t val = *(uint32_t*)((uint8_t*)node + 8);
  if (val == r5) break;
  node = *(void**)node;
}
if (node == sentinel) {
  void* vt = *(void**)r6;
  void (*fn)(void*) = (void(*)(void*))*(void**)((uint8_t*)vt + 0xc);
  fn(r6);
  return 0;
}
void* next = *(void**)node;
void* prev = *(void**)((uint8_t*)node + 4);
*(void**)prev = next;
*(void**)((uint8_t*)next + 4) = prev;
uint32_t count = *(uint32_t*)((uint8_t*)r4 + 0x18);
*(uint32_t*)((uint8_t*)r4 + 0x18) = count - 1;
void* oldFree = *(void**)((uint8_t*)r4 + 0x8);
*(void**)node = oldFree;
*(void**)((uint8_t*)r4 + 0x8) = node;
{
  void* vt = *(void**)r6;
  void (*fn)(void*) = (void(*)(void*))*(void**)((uint8_t*)vt + 0xc);
  fn(r6);
}
return 1;
}
