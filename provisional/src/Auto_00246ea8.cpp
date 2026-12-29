// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t FUN_00246280(void*, uint32_t, uint32_t);
extern uint32_t FUN_00525150(uint32_t, uint32_t);
extern uint32_t FUN_00525154(uint32_t);
extern uint8_t G_00246ee4[];
extern uint32_t G_00246ee8;
extern "C" uint32_t Auto_00246ea8(void* arg0) __asm__("Auto_00246ea8");
extern "C" uint32_t Auto_00246ea8(void* arg0) {
void* p = (void*)(uintptr_t)*(uint32_t*)((uint8_t*)arg0 + 0x3c);
FUN_00246280(p, 100u, 0u);
uint32_t v = *(uint32_t*)((uint8_t*)(uintptr_t)*(uint32_t*)G_00246ee4 + 0x7c);
if (v == 0) return FUN_00525154(v);
{
  uint64_t m = (uint64_t)v * (uint64_t)G_00246ee8;
  return FUN_00525150((uint32_t)m, (uint32_t)(m >> 32));
}
}
