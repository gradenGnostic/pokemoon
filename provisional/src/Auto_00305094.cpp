// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_00305094(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4) __asm__("Auto_00305094");
extern "C" uint32_t Auto_00305094(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4) {
uint32_t limit = *(uint32_t*)(uintptr_t)0x00305160u;
uint32_t defval = *(uint32_t*)(uintptr_t)0x00305164u;
uint32_t table = *(uint32_t*)(uintptr_t)0x00305168u;
if (arg0 == limit || arg0 == 0x324u) return defval;
if (arg3 != 0u) return defval;
uint8_t* entry = (uint8_t*)(uintptr_t)(table + (arg0 << 4));
if (arg4 != 0u) {
  uint32_t p32 = *(uint32_t*)(entry + 8);
  if (p32 != 0u) {
    uint8_t* p = (uint8_t*)(uintptr_t)p32;
    uint16_t count = *(uint16_t*)(entry + 0x0Cu);
    if (count == 0u) {
      if (arg2 == 1u) return (uint32_t)*(uint16_t*)(p + 2);
      return (uint32_t)*(uint16_t*)(p);
    }
    if ((uint32_t)count > arg1) return (uint32_t)*(uint16_t*)(p + ((uintptr_t)arg1 << 1));
    return (uint32_t)*(uint16_t*)(p);
  }
}
uint16_t count2 = *(uint16_t*)(entry + 0x0Cu);
if ((uint32_t)count2 > arg1) {
  uint8_t* p2 = (uint8_t*)(uintptr_t)*(uint32_t*)(entry + 4);
  return (uint32_t)*(uint16_t*)(p2 + ((uintptr_t)arg1 << 1));
}
if (arg2 == 1u) return (uint32_t)*(uint16_t*)(entry + 2);
return (uint32_t)*(uint16_t*)(entry);
}
