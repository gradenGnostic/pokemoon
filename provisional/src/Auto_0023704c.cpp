// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_1794d4(void*, void*);
void sub_2feaa8(void*);
extern "C" void* Auto_0023704c(void* arg0, int16_t* arg1) __asm__("Auto_0023704c");
extern "C" void* Auto_0023704c(void* arg0, int16_t* arg1) {
void* r4 = arg0;
void* p = *(void**)((uint8_t*)r4 + 4);
if (p != arg1) {
  if (p) {
    void* q = (uint8_t*)p - 4;
    if (q) {
      void* x = (uint8_t*)q - 8;
      void (*fn)(void*) = *(void (**)(void*))x;
      if (fn) fn(x);
      else sub_2feaa8(x);
    }
  }
  sub_1794d4((void*)((uint8_t*)r4 + 4), arg1);
}
return r4;
}
