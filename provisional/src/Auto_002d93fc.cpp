// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void FUN_00357cd8(void*);
extern "C" int32_t Auto_002d93fc(int32_t arg0) __asm__("Auto_002d93fc");
extern "C" int32_t Auto_002d93fc(int32_t arg0) {
uintptr_t base = (uintptr_t)(uint32_t)arg0;
void* a = *(void**)(base + 0x14u);
if (a != 0) {
  FUN_00357cd8(a);
  *(void**)(base + 0x14u) = 0;
}
void* b = *(void**)(base + 8u);
if (b != 0) {
  void** vtbl = (void**)*(void**)b;
  void (*fn)(void*) = (void(*)(void*))vtbl[1];
  fn(b);
  *(void**)(base + 8u) = 0;
}
return arg0;
}
