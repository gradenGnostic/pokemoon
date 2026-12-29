// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_003a46f4(void* arg0, uint32_t arg1) __asm__("Auto_003a46f4");
extern "C" void Auto_003a46f4(void* arg0, uint32_t arg1) {
for (uint32_t i = 0; i < 0x20; ++i) {
  void* o = (void*)(uintptr_t)*(uint32_t*)((uint8_t*)arg0 + 0xc + i * 4);
  if (*(uint32_t*)((uint8_t*)o + 0xc0) != 0 && *(uint32_t*)((uint8_t*)o + 0xbc) != 0) {
    void* vt = (void*)(uintptr_t)*(uint32_t*)o;
    void* fn = (void*)(uintptr_t)*(uint32_t*)((uint8_t*)vt + 0x68);
    reinterpret_cast<void(*)(void*, uint32_t)>(fn)(o, arg1);
  }
}
}
