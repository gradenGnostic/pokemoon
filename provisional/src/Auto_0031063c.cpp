// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_0031063c(void* arg0) __asm__("_ZN3app4util7G2DUtil16DeleteLayoutWorkEv");
extern "C" void Auto_0031063c(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
uint32_t p14 = *(uint32_t*)(self + 0x14);
if (p14 != 0) {
  uint32_t count = *(uint32_t*)(self + 0x18);
  for (uint32_t i = 0; i < count; i++) {
    uint32_t entry = *(uint32_t*)((uint8_t*)(uintptr_t)p14 + i * 8);
    if (entry != 0) {
      uint32_t ctx = *(uint32_t*)(self + 4);
      ((void (*)(uint32_t, uint32_t))(uintptr_t)0x00352304)(ctx, entry);
    }
  }
  if (*(uint32_t*)(self + 0x14) != 0) {
    ((void (*)(uint32_t))(uintptr_t)0x00357CD8)(*(uint32_t*)(self + 0x14));
    *(uint32_t*)(self + 0x14) = 0;
  }
}
uint32_t p8 = *(uint32_t*)(self + 8);
if (p8 != 0) {
  uint32_t count2 = *(uint32_t*)(self + 0x1C);
  uint16_t sentinel = *(uint16_t*)(uintptr_t)0x00310714;
  for (uint32_t i = 0; i < count2; i++) {
    uint8_t* elem = (uint8_t*)(uintptr_t)p8 + i * 4;
    uint16_t v = *(uint16_t*)(elem + 2);
    if (v != sentinel) {
      uint32_t a0 = *(uint32_t*)(self + 4);
      uint32_t a1 = *(uint32_t*)(self + 8) + i * 4;
      ((void (*)(uint32_t, uint32_t))(uintptr_t)0x0035240C)(a0, a1);
    }
  }
  if (*(uint32_t*)(self + 8) != 0) {
    uint32_t arg1v = *(uint32_t*)(uintptr_t)0x00310718;
    ((void (*)(uint32_t, uint32_t))(uintptr_t)0x00301A78)(*(uint32_t*)(self + 8), arg1v);
    *(uint32_t*)(self + 8) = 0;
  }
}
return;
}
