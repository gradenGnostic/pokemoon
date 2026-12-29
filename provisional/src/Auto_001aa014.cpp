// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00236b80(int32_t);
extern "C" uint32_t Auto_001aa014(void* arg0, void* arg1, int32_t arg2, uint32_t arg3) __asm__("Auto_001aa014");
extern "C" uint32_t Auto_001aa014(void* arg0, void* arg1, int32_t arg2, uint32_t arg3) {
uint8_t* p = (uint8_t*)arg1;
uint8_t* t = (uint8_t*)FUN_00236b80(arg2);
if (*(uint32_t*)(t + 0x9c) == 0u) return 1u;
if (*(uint8_t*)(p + 0x88) != 0u) return 1u;
if (arg2 == 10 || arg2 == 2) {
  uint16_t v = *(uint16_t*)(p + 0x3c);
  if (arg3 != 0u) {
    uint16_t lo = (uint16_t)(v & 0xfu);
    if (lo == 2u || lo == 3u) return 3u;
    return 1u;
  } else {
    uint16_t lo = (uint16_t)(v & 0xfu);
    if (lo != 3u) return 1u;
    if ((v & 0x10u) != 0u) return 9u;
    return 1u;
  }
} else {
  uint16_t lo = (uint16_t)((*(uint16_t*)(p + 0x3c)) & 0xfu);
  if (lo == 2u || lo == 5u) return 2u;
  return 1u;
}
}
