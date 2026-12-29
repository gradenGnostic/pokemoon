// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_001052e8(void*, int32_t, int32_t, int32_t, int32_t, int32_t);
uint32_t G_001048C4[4];
extern "C" void Auto_001048c4(int32_t arg0, int32_t arg1, int32_t arg2, int32_t arg3) __asm__("Auto_001048c4");
extern "C" void Auto_001048c4(int32_t arg0, int32_t arg1, int32_t arg2, int32_t arg3) {
uint32_t* g = G_001048C4;
g[0] = (uint32_t)arg0;
g[1] = (uint32_t)arg2;
if (arg2 > 0) {
 uint32_t ip = (uint32_t)arg2;
 uint32_t r5 = 0;
 uint8_t* r6 = (uint8_t*)arg0 + 4;
 uint8_t* r4 = (uint8_t*)arg0;
 do {
  ip--;
  *(uint32_t*)(r4 + r5 * 8) = 0;
  r5++;
  *(uint32_t*)r6 = 0;
  r6 += 8;
 } while (ip != 0);
}
if (arg3 <= 0) {
 g[2] = 0;
 g[3] = 0;
} else {
 uint8_t* ip = (uint8_t*)arg0 + (uint32_t)arg2 * 8;
 g[3] = (uint32_t)arg3;
 uint32_t r3 = (uint32_t)arg3;
 uint32_t r6 = 0;
 uint8_t* r5 = ip + 4;
 g[2] = (uint32_t)ip;
 do {
  uint32_t base = g[2];
  r3--;
  base += r6 * 8;
  r6++;
  *(uint32_t*)base = 0;
  *(uint32_t*)r5 = 0;
  r5 += 8;
 } while (r3 != 0);
}
int32_t total = arg2 + arg3;
uint8_t* r0p = (uint8_t*)arg0 + total * 8;
int32_t r2v = arg1 - total * 8;
FUN_001052e8(r0p, 0, r2v, 0, 1, 0);
}
