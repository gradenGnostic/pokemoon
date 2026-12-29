// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* Auto_0053f74c(void* arg0, uint32_t arg1, int32_t arg2, uint32_t* arg3) __asm__("Auto_0053f74c");
extern "C" void* Auto_0053f74c(void* arg0, uint32_t arg1, int32_t arg2, uint32_t* arg3) {
uint8_t* o = (uint8_t*)arg0;
void* p = *(void**)(o + 8);
*(void**)o = *(void**)(uintptr_t)0x0053F7B0;
if (p != 0) {
  uint32_t* rp = (uint32_t*)((uint8_t*)p + 4);
  uint32_t after = --(*rp);
  if (after == 0) {
    uint8_t flag = *(uint8_t*)((uint8_t*)p + 8);
    if (flag == 0) {
      *(uint8_t*)((uint8_t*)p + 8) = 1;
      void* vt = *(void**)p;
      void (*fn)(void*) = (void (*)(void*))*(void**)((uint8_t*)vt + 4);
      fn(p);
    }
  }
}
return (void*)o;
}
