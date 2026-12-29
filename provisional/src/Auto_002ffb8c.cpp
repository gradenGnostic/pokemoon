// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0306b74(uint32_t);
void FUN_030181c(void*);
extern "C" void Auto_002ffb8c(void* arg0) __asm__("Auto_002ffb8c");
extern "C" void Auto_002ffb8c(void* arg0) {
void* r4 = arg0;
uint8_t flag = *(uint8_t*)((uint8_t*)r4 + 0x10);
*(void**)r4 = *(void**)(uintptr_t)0x002FFBDC;
if (flag) {
  FUN_0306b74(0x3D);
  *(uint8_t*)((uint8_t*)r4 + 0x10) = 0;
}
void* r0 = *(void**)((uint8_t*)r4 + 4);
if (r0) {
  void** vt = (void**) *(void**)r0;
  ((void (*)(void*))vt[1])(r0);
}
FUN_030181c(r4);
}
