// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00238d5c();
extern "C" uint32_t* Auto_00210b30(uint32_t* arg0) __asm__("Auto_00210b30");
extern "C" uint32_t* Auto_00210b30(uint32_t* arg0) {
void* vtable = *(void**)(uintptr_t)0x00210B94;
*(void**)((uint8_t*)arg0) = vtable;
void* cb = FUN_00238d5c();
uint32_t* p = (uint32_t*)((uint8_t*)cb + 4);
uint32_t old = __atomic_load_n(p, __ATOMIC_RELAXED);
while (1) {
  uint32_t neu = old - 1;
  if (__atomic_compare_exchange_n(p, &old, neu, 1, __ATOMIC_RELAXED, __ATOMIC_RELAXED)) {
    if (neu == 0) {
      if (*(uint8_t*)((uint8_t*)cb + 8) == 0) {
        *(uint8_t*)((uint8_t*)cb + 8) = 1;
        void* vt = *(void**)cb;
        reinterpret_cast<void(*)(void*)>(*(void**)((uint8_t*)vt + 4))(cb);
      }
    }
    break;
  }
}
return arg0;
}
