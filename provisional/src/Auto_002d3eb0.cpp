// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" float Auto_002d3eb0(void* arg0, uint32_t arg1) __asm__("_ZN3App4Tool9TimeLimit14GetProgressionEv");
extern "C" float Auto_002d3eb0(void* arg0, uint32_t arg1) {
(void)arg1;
uint8_t flag = *(uint8_t*)((uintptr_t)arg0 + 0x18);
if (flag == 1) ((void(*)(void*))(uintptr_t)0x002D40A4)(arg0);
uint32_t curLow = *(uint32_t*)((uintptr_t)arg0 + 0x10);
uint32_t curHigh = *(uint32_t*)((uintptr_t)arg0 + 0x14);
uint32_t totalLow = *(uint32_t*)((uintptr_t)arg0 + 0x08);
uint32_t totalHigh = *(uint32_t*)((uintptr_t)arg0 + 0x0c);
uint32_t remLow, remHigh;
if ((curLow | curHigh) == 0) {
  remLow = totalLow;
  remHigh = totalHigh;
} else {
  int curGe = 0;
  if (curHigh > totalHigh) curGe = 1;
  else if (curHigh == totalHigh && curLow >= totalLow) curGe = 1;
  if (curGe) {
    remLow = 0; remHigh = 0;
  } else {
    uint32_t borrow = (totalLow < curLow) ? 1u : 0u;
    remLow = totalLow - curLow;
    remHigh = totalHigh - curHigh - borrow;
  }
}
const float s17 = *(const float*)(uintptr_t)0x002D3F98;
const float s16 = *(const float*)(uintptr_t)0x002D3F9C;
if ((remLow | remHigh) == 0) return s17;
if ((totalLow | totalHigh) == 0) return s17;
int remGe = 0;
if (remHigh > totalHigh) remGe = 1;
else if (remHigh == totalHigh && remLow >= totalLow) remGe = 1;
if (remGe) return s16;
uint32_t elapsedBorrow = (remLow > totalLow) ? 1u : 0u;
uint32_t elapsedLow = totalLow - remLow;
uint32_t elapsedHigh = totalHigh - remHigh - elapsedBorrow;
float elapsedF = ((float(*)(uint32_t, uint32_t))(uintptr_t)0x005952E0)(elapsedLow, elapsedHigh);
float totalF = ((float(*)(uint32_t, uint32_t))(uintptr_t)0x005952E0)(totalLow, totalHigh);
float result = elapsedF * (s17 / totalF);
if (result >= s17) result = s17;
if (!(result > s16)) result = s16;
return result;
}
