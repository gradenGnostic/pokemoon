// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" float Auto_0058939c(void* arg0) __asm__("Auto_0058939c");
extern "C" float Auto_0058939c(void* arg0) {
uint8_t* o = (uint8_t*)arg0;
void* p = *(void**)(o + 0x24);
int32_t r0 = 0;
if (p != nullptr) {
  void** vt = *(void***)p;
  typedef int32_t (*Fn)(void*);
  r0 = ((Fn)vt[10])(p);
}
float s1 = (float)r0;
float s0 = *(float*)(o + 0x38);
float s2 = *(float*)(o + 0x0c);
return s0 + s1 * s2;
}
