// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_00488c3c(void*, uint32_t);
extern "C" void Auto_004868a4(void* arg0, uint32_t arg1) __asm__("Auto_004868a4");
extern "C" void Auto_004868a4(void* arg0, uint32_t arg1) {
uint8_t* o = (uint8_t*)arg0;
uint8_t* f = *(uint8_t**)(o + 0x21c);
if (f) {
  void** vt = *(void***)f;
  void* fn = *(void**)((uint8_t*)vt + 8);
  if (((int32_t (*)(void*, uint32_t))fn)(f, arg1) != 0) return;
}
if (FUN_00488c3c(o + 0xc, arg1) != 0) return;
void** vt0 = *(void***)o;
void* fn0 = *(void**)((uint8_t*)vt0 + 0x10);
((void (*)(void*, uint32_t))fn0)(o, arg1);
}
