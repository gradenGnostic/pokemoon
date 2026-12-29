// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_001076a8(void*);
void FUN_00107730(void*);
extern "C" void Auto_003e5ef8(void* arg0) __asm__("Auto_003e5ef8");
extern "C" void Auto_003e5ef8(void* arg0) {
void* p = (uint8_t*)arg0 + 0x88;
FUN_001076a8(p);
for (uint32_t i = 0; i < 0x20; ++i) {
  void* o = (void*)(uintptr_t)*(uint32_t*)((uint8_t*)arg0 + 0x8 + i * 4);
  if (o) {
    void* vt = (void*)(uintptr_t)*(uint32_t*)o;
    void* fn = (void*)(uintptr_t)*(uint32_t*)((uint8_t*)vt + 0x4);
    reinterpret_cast<void(*)(void*)>(fn)(o);
  }
}
FUN_00107730(p);
}
