// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_0030181c(void*);
extern "C" void Auto_00353f90(void* arg0) __asm__("Auto_00353f90");
extern "C" void Auto_00353f90(void* arg0) {
*(uint32_t*)arg0 = *(const uint32_t*)(uintptr_t)0x00353FEC;
void* o1 = *(void**)((uint8_t*)arg0 + 8);
if (o1) {
  void* vt = *(void**)o1;
  reinterpret_cast<void(*)(void*)>((uintptr_t)*(uint32_t*)((uint8_t*)vt + 4))(o1);
  *(void**)((uint8_t*)arg0 + 8) = 0;
}
void* o2 = *(void**)((uint8_t*)arg0 + 4);
if (o2) {
  void* vt2 = *(void**)o2;
  reinterpret_cast<void(*)(void*)>((uintptr_t)*(uint32_t*)((uint8_t*)vt2 + 4))(o2);
  *(void**)((uint8_t*)arg0 + 4) = 0;
}
FUN_0030181c(arg0);
}
