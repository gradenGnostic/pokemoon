// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_001d1e58(uint32_t*);
extern "C" void Auto_003f99b8(void* arg0, uint32_t* arg1) __asm__("Auto_003f99b8");
extern "C" void Auto_003f99b8(void* arg0, uint32_t* arg1) {
uint32_t r7 = FUN_001d1e58(arg1);
for (uint32_t r4 = 0; r4 < 4; ++r4) {
  void* o = *(void**)((uint8_t*)arg0 + 0x2c + r4 * 4);
  if (o != 0) {
    void* vt = *(void**)o;
    void* fn = *(void**)((uint8_t*)vt + 0x28);
    ((void (*)(void*, void*, uint32_t))fn)(o, arg1, r7);
  }
}
}
