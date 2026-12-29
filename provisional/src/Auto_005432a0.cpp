// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" int32_t Auto_005432a0(void* arg0) __asm__("Auto_005432a0");
extern "C" int32_t Auto_005432a0(void* arg0) {
void* p = (void*)*(uint32_t*)((uint8_t*)arg0 + 4);
if (p) {
  uint32_t* vt = (uint32_t*)*(uint32_t*)p;
  ((void (*)(void*))vt[1])(p);
}
return (int32_t)arg0;
}
