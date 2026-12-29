// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void sub_0x25abf0(uint32_t);
extern "C" void Auto_002b9ee0(void* arg0) __asm__("Auto_002b9ee0");
extern "C" void Auto_002b9ee0(void* arg0) {
uint8_t* b = (uint8_t*)arg0;
uint8_t flag = b[0x1f4];
if (flag) {
  b[0x1f7] = 1;
  sub_0x25abf0(flag);
  b[0x1f4] = 0;
}
uint32_t* node = *(uint32_t**)(b + 0x1e0);
uint32_t* sentinel = (uint32_t*)(b + 0x1e0);
while (node != sentinel) {
  uint32_t* nodeBase = node - 1;
  uint32_t next = nodeBase[1];
  void** table = (void**)(uintptr_t)nodeBase[0];
  void (*fn)(void*) = (void(*)(void*))table[0x10 / sizeof(void*)];
  fn(nodeBase);
  node = (uint32_t*)next;
}
*(int32_t*)(b + 0x1cc) = -1;
}
