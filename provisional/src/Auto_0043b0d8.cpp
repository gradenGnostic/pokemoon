// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern const uint16_t g_SetPrizeWinCountLimit;
extern "C" void Auto_0043b0d8(void* arg0, uint32_t arg1) __asm__("_ZN8Savedata14BattleInstSave16SetPrizeWinCountEt");
extern "C" void Auto_0043b0d8(void* arg0, uint32_t arg1) {
uint16_t* p = (uint16_t*)((uint8_t*)arg0 + 0x156);
uint16_t v = (uint16_t)arg1;
if (*p < v) {
  uint16_t limit = g_SetPrizeWinCountLimit;
  *p = v;
  if (limit < v) *p = limit;
}
}
