// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_003201fc() __asm__("Auto_003201fc");
extern "C" void Auto_003201fc() {
uint8_t* r4 = *(uint8_t**)(*(uint8_t**)((uint8_t*)(uintptr_t)0x00320264U));
if (r4 != 0) {
  uint8_t* r5 = r4 + 4;
  ((void (*)(uint8_t*))(uintptr_t)0x001076A8U)(r5);
  if (*(uint32_t*)(r4 + 0xA4) == 0) {
    uint8_t* p = *(uint8_t**)(r4 + 0x60);
    if (p != 0) {
      ((void (*)(uint8_t*))(uintptr_t)0x00107590U)(p + 0x30);
    }
    uint8_t* q = *(uint8_t**)(r4 + 0x14);
    if (q != 0) {
      ((void (*)(uint8_t*))(uintptr_t)0x00107590U)(q + 0x48);
    }
  }
  *(uint32_t*)(r4 + 0xA4) = *(uint32_t*)(r4 + 0xA4) + 1;
  ((void (*)(uint8_t*))(uintptr_t)0x00107730U)(r5);
}
}
