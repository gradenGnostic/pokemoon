// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00546480(void* arg0) __asm__("Auto_00546480");
extern "C" void Auto_00546480(void* arg0) {
uint32_t* u = (uint32_t*)arg0;
if (u[2] != 0) {
  uintptr_t countPtr = *(uintptr_t*)(uintptr_t)0x5464e4;
  uint32_t i = 0;
  while (i < *(uint32_t*)countPtr) {
    uint32_t* elem = (uint32_t*)(uintptr_t)u[2] + i * 5;
    void* vt = (void*)(uintptr_t)elem[0];
    ((void(*)(void*))((void**)vt)[0])(elem);
    ++i;
  }
  void* arr = (void*)(uintptr_t)u[2];
  if (arr != 0) ((void(*)(void*))(uintptr_t)0x190d74)(arr);
  u[2] = 0;
}
}
