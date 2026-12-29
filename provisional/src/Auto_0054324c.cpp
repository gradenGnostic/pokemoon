// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" int32_t Auto_0054324c(int32_t arg0) __asm__("Auto_0054324c");
extern "C" int32_t Auto_0054324c(int32_t arg0) {
void* p = *(void**)((uint8_t*)arg0 + 4);
if (p != 0) {
  uint32_t* vt = *(uint32_t**)p;
  void (*fn)(void*) = (void (*)(void*))vt[1];
  fn(p);
}
return arg0;
}
