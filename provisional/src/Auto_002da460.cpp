// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_002da460(void* arg0, int32_t arg1) __asm__("Auto_002da460");
extern "C" void Auto_002da460(void* arg0, int32_t arg1) {
uint8_t* o = (uint8_t*)arg0;
int32_t found = -1;
for (uint32_t i = 0; i < 6; i++) {
  if ((int8_t)o[0x5e + i] == (int8_t)arg1) { found = (int32_t)i; break; }
}
uint32_t count = 0;
for (uint32_t i = 0; i < 6; i++) {
  if ((int8_t)o[0x5e + i] < 0) break;
  count++;
}
if (found < 0) return;
uint32_t idx = (uint32_t)found;
uint32_t n = count - idx - 1;
for (uint32_t k = 0; k < n; k++) o[0x5e + idx + k] = o[0x5f + idx + k];
count--;
count &= 0xffu;
uint32_t fill = 6 - count;
if ((int32_t)fill <= 0) return;
fill &= 0xffu;
for (uint32_t k = 0; k < fill; k++) o[0x5e + count + k] = (uint8_t)-1;
}
