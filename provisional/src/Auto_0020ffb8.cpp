// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* DAT_0021000c;
void FUN_0019d754(void*);
extern "C" void Auto_0020ffb8(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t* arg3) __asm__("Auto_0020ffb8");
extern "C" void Auto_0020ffb8(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t* arg3) {
uint8_t* p = (uint8_t*)arg0;
void* a = *(void**)(p + 0x10);
*(void**)(p + 0) = DAT_0021000c;
if (a != 0) {
  void* vt = *(void**)a;
  void (*fn)(void*) = *(void (**)(void*))((uint8_t*)vt + 0xc);
  fn(a);
  *(void**)(p + 0x10) = 0;
}
void* b = *(void**)(p + 0x14);
if (b != 0) {
  void* vt = *(void**)b;
  void (*fn)(void*) = *(void (**)(void*))((uint8_t*)vt + 0x4);
  fn(b);
}
FUN_0019d754(arg0);
}
