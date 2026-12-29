// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0040bd94(void*);
int32_t FUN_0035f264(void*);
void FUN_0035f20c(void*);
void FUN_001082c4(uint32_t, int32_t);
extern "C" void Auto_0040b620(void* arg0) __asm__("Auto_0040b620");
extern "C" void Auto_0040b620(void* arg0) {
uint8_t* o = (uint8_t*)arg0;
if (*(void**)(o + 0x208)) FUN_0040bd94(*(void**)(o + 0x208));
void* x0 = *(void**)(o + 0x208);
if (x0) {
  void* p0 = *(void**)((uint8_t*)x0 + 0x1c);
  if (FUN_0035f264(p0) != 0) {
    if (x0 && p0) FUN_0035f20c(p0);
  }
}
while (*(void**)(o + 0x208)) {
  void* x = *(void**)(o + 0x208);
  void* p = *(void**)((uint8_t*)x + 0x1c);
  if (FUN_0035f264(p) == 0) break;
  FUN_001082c4(0, 0);
}
if (*(void**)(o + 0x208)) {
  void* x = *(void**)(o + 0x208);
  void** vt = *(void***)x;
  ((void(*)(void*))vt[1])(x);
  *(void**)(o + 0x208) = 0;
}
}
