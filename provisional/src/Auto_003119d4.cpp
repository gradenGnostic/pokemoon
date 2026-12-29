// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0030181c(void*);
extern "C" void Auto_003119d4(uint32_t* arg0) __asm__("Auto_003119d4");
extern "C" void Auto_003119d4(uint32_t* arg0) {
uint32_t* obj = arg0;
uint32_t vtable = *(uint32_t*)(uintptr_t)0x00311A1C;
obj[0] = vtable;
for (uint32_t i = 0; i < 2; ++i) {
  uint32_t* p = (uint32_t*)(uintptr_t)obj[11 + i];
  if (p != 0) {
    uint32_t* vtbl = (uint32_t*)(uintptr_t)p[0];
    void (*fn)(void*) = (void(*)(void*))(uintptr_t)vtbl[1];
    fn((void*)p);
  }
}
FUN_0030181c((void*)obj);
}
