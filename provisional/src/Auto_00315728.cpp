// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00315728(void* arg0, uint32_t arg1) __asm__("Auto_00315728");
extern "C" void Auto_00315728(void* arg0, uint32_t arg1) {
uint16_t v0 = *(uint16_t*)((uint8_t*)arg0 + 4);
if (v0 != (uint16_t)arg1) {
  uint8_t s[60];
  *(uint32_t*)(s + 4) = 0xFFFFFFFFu;
  *(uint8_t*)(s + 12) = 0xFFu;
  *(uint8_t*)(s + 13) = 0x10u;
  *(uint32_t*)(s + 16) = 0u;
  *(uint32_t*)(s + 24) = 0u;
  *(uint32_t*)(s + 28) = 4u;
  *(uint32_t*)(s + 32) = 0u;
  *(uint32_t*)(s + 36) = 0u;
  *(uint8_t*)(s + 40) = 0u;
  *(uint32_t*)(s + 44) = 0u;
  *(uint32_t*)(s + 48) = 0u;
  *(uint32_t*)(s + 52) = 0u;
  *(uint32_t*)(s + 56) = 0u;
  *(uint32_t*)(s + 0) = *(uint32_t*)(uintptr_t)(*(uint32_t*)(uintptr_t)0x003157C4u);
  *(uint32_t*)(s + 8) = (uint32_t)arg1;
  *(uint32_t*)(s + 20) = 0x10u;
  *(uint32_t*)(s + 16) = *(uint32_t*)((uint8_t*)arg0 + 8);
  ((void (*)(uint32_t, uint8_t*))(uintptr_t)0x0033FE48u)(*(uint32_t*)(uintptr_t)(*(uint32_t*)(uintptr_t)0x003157C8u), s);
  *(uint16_t*)((uint8_t*)arg0 + 4) = (uint16_t)arg1;
}
}
