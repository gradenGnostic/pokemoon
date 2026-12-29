// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t FUN_0034f0b4(uint32_t);
extern "C" uint32_t Auto_0034f054(uint8_t arg0) __asm__("Auto_0034f054");
extern "C" uint32_t Auto_0034f054(uint8_t arg0) {
uint32_t idx;
idx = ((uint32_t)arg0 & 0xFFu) - 5u;
if (idx < 0x11u) {
  const uint32_t *tbl = (const uint32_t *)(uintptr_t)0x0034F068u;
  return ((uint32_t (*)(uint32_t))(uintptr_t)tbl[idx])(idx);
}
return FUN_0034f0b4(idx);
}
