// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t g_004888d0_key;
extern "C" int32_t Auto_004888d0(uint8_t* arg0) __asm__("Auto_004888d0");
extern "C" int32_t Auto_004888d0(uint8_t* arg0) {
uint16_t count = *(uint16_t*)(arg0 + 0x10);
uint8_t* base = arg0 + 0x14;
uint32_t result = 0;
for (int32_t i = 0; i < (int32_t)count; ++i) {
  uint8_t* elem = base + i * 12;
  uint32_t first = *(uint16_t*)elem;
  if (first == g_004888d0_key) {
    uint32_t off = *(uint32_t*)(elem + 4);
    if (off != 0) {
      result = (uint32_t)((uintptr_t)arg0 + off);
    }
    break;
  }
}
return (int32_t)result;
}
