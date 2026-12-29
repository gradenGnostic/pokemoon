// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00315630(void* arg0, uint32_t arg1) __asm__("Auto_00315630");
extern "C" void Auto_00315630(void* arg0, uint32_t arg1) {
uint32_t gaddr = 0x003156C0u;
if (*(uint32_t*)(uintptr_t)gaddr == 0u) {
  uint8_t s[44];
  *(uint32_t*)(uintptr_t)gaddr = arg1;
  *(uint32_t*)(s + 4) = 0xFFFFFFFFu;
  *(uint32_t*)(s + 20) = 0u;
  *(uint8_t*)(s + 24) = 0u;
  *(uint8_t*)(s + 8) = 0x10u;
  *(uint8_t*)(s + 16) = 0xFFu;
  *(uint8_t*)(s + 25) = 0u;
  *(uint32_t*)(s + 32) = 0u;
  *(uint32_t*)(s + 0) = arg1;
  *(uint8_t*)(s + 26) = 1u;
  *(uint32_t*)(s + 28) = 0u;
  *(uint32_t*)(s + 36) = 0u;
  *(uint32_t*)(s + 12) = (uint32_t)(uintptr_t)arg0;
  *(uint32_t*)(s + 40) = 0u;
  {
    uint32_t vtbl = *(uint32_t*)arg0;
    uint32_t m = *(uint32_t*)(uintptr_t)((uintptr_t)vtbl + 0x34u);
    *(uint32_t*)(s + 20) = ((uint32_t (*)(void*))(uintptr_t)m)(arg0);
  }
  *(uint8_t*)(s + 24) = 1u;
  ((void (*)(uint32_t, uint8_t*))(uintptr_t)0x0033EA04u)(*(uint32_t*)(uintptr_t)(*(uint32_t*)(uintptr_t)0x003156C4u), s);
}
}
