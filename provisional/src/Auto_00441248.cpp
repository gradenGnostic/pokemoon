// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern const uint32_t g_0x004412c0;
extern "C" void Auto_00441248(void* arg0, int16_t arg1, int16_t arg2, int16_t arg3, int16_t arg4) __asm__("_ZN8Savedata3BOX13ChangePokemonEjjjj");
extern "C" void Auto_00441248(void* arg0, int16_t arg1, int16_t arg2, int16_t arg3, int16_t arg4) {
uint16_t id0=(uint16_t)((uint32_t)(uint16_t)arg2 + ((uint32_t)(uint16_t)arg1 << 8));
uint16_t id1=(uint16_t)((uint32_t)(uint16_t)arg4 + ((uint32_t)(uint16_t)arg3 << 8));
for (uint32_t box=0u; box < 6u; ++box) {
 for (uint32_t slot=0u; slot < 6u; ++slot) {
  uint16_t* p=(uint16_t*)((uint8_t*)arg0 + 0x4C8 + box * 12u + slot * 2u);
  uint16_t v=*p;
  if (v == (uint16_t)g_0x004412c0) continue;
  if (v == id0) *p=id1;
  else if (v == id1) *p=id0;
 }
}
}
