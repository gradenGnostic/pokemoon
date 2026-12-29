// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_003b2428(void*);
extern "C" void Auto_003b2990(void* arg0) __asm__("Auto_003b2990");
extern "C" void Auto_003b2990(void* arg0) {
void* p = *(void**)((uint8_t*)arg0 + 0x1c);
*(uint8_t*)((uint8_t*)arg0 + 0x20) = 0;
if (p) {
  FUN_003b2428(p);
  void* o = *(void**)arg0;
  void** vt = *(void***)o;
  ((void(*)(void*, void*))vt[1])(o, p);
}
*(void**)((uint8_t*)arg0 + 0x1c) = 0;
}
