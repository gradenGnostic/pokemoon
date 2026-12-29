// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00545320(void* arg0) __asm__("Auto_00545320");
extern "C" void Auto_00545320(void* arg0) {
uint32_t* u = (uint32_t*)arg0;
if (u[2] != 0) {
  void* g = *(void**)(uintptr_t)0x5453a4;
  uint32_t i = 0;
  while (i < ((uint32_t*)g)[34]) {
    uint8_t* elem = (uint8_t*)(uintptr_t)u[2] + i * 208u;
    void* vt = *(void**)elem;
    ((void(*)(void*))((void**)vt)[0])(elem);
    ++i;
  }
  void* arr = (void*)(uintptr_t)u[2];
  if (arr != 0) {
    uint32_t* hdr = (uint32_t*)((uint8_t*)arr - 8);
    void* fn = *(void**)hdr;
    if (fn != 0) ((void(*)(void*))fn)(hdr);
    else ((void(*)(void*))(uintptr_t)0x2feaa8)(hdr);
  }
  u[2] = 0;
}
}
