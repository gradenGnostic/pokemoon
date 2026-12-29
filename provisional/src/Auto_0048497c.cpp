// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_00100c78(const void*, const void*, uint32_t);
extern "C" uint8_t* Auto_0048497c(void* arg0, void* arg1) __asm__("Auto_0048497c");
extern "C" uint8_t* Auto_0048497c(void* arg0, void* arg1) {
void* inner = *(void**)arg0;
void* (*m1)(void*) = *(void*(*)(void*))((uint8_t*)inner + 8);
uint8_t* cur = (uint8_t*)m1(arg0);
uint8_t* found = 0;
if (arg1 != 0 && cur != 0) {
  void* (*m2)(void*) = *(void*(*)(void*))((uint8_t*)inner + 12);
  uint8_t* end = (uint8_t*)((uintptr_t)m2(arg0) + (uintptr_t)cur);
  while (true) {
    uint8_t* e = cur + 2 + cur[1];
    if (e > end) break;
    if (cur[0] == 0xDD && FUN_00100c78(cur + 2, arg1, 3) == 0) found = cur;
    cur = e;
  }
}
return found;
}
