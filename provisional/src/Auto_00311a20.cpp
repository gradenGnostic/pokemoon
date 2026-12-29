// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* Auto_00311a20(uint32_t* arg0) __asm__("Auto_00311a20");
extern "C" void* Auto_00311a20(uint32_t* arg0) {
uint32_t* r5 = arg0;
r5[0] = *(uint32_t*)(uintptr_t)0x00311A64;
for (uint32_t i = 0; i < 2; ++i) {
  void* o = (void*)(uintptr_t)r5[11 + i];
  if (o != 0) {
    uint32_t* vt = *(uint32_t**)o;
    ((void (*)(void*))vt[1])(o);
  }
}
return r5;
}
