// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_003d68dc(void* arg0, uint32_t arg1, uint32_t arg2) __asm__("Auto_003d68dc");
extern "C" void Auto_003d68dc(void* arg0, uint32_t arg1, uint32_t arg2) {
void* m = *(void**)((uintptr_t)arg0 + 0x84);
if (m) {
  void* vt = *(void**)m;
  void (*fn)(void*) = *(void (**)(void*))vt;
  fn(m);
}
}
