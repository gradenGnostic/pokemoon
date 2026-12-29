// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_001451a0(void* arg0);
void FUN_001461a0(void* arg0, void* arg1);
extern "C" void Auto_001451a0(void* arg0) __asm__("Auto_001451a0");
extern "C" void Auto_001451a0(void* arg0) {
if (arg0 == 0) return;
uint8_t* self = (uint8_t*)arg0;
uintptr_t first = *(uintptr_t*)self;
uintptr_t child = *(uintptr_t*)(self + 4);
uintptr_t ctx = *(uintptr_t*)(self + 8);
if (child != 0) {
  *(uintptr_t*)(self + 4) = 0;
  FUN_001451a0((void*)child);
}
if (first != 0 && *(uintptr_t*)(self + 12) != 0) {
  uintptr_t fn = *(uintptr_t*)(first + 4);
  if (fn != 0) ((void (*)(void*))fn)(self);
  FUN_001461a0((void*)*(uintptr_t*)(self + 12), (void*)ctx);
}
if ((*(uint32_t*)(self + 16) & 1u) != 0) {
  FUN_001461a0(self, (void*)ctx);
  return;
}
return;
}
