// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern const float g_42aae8;
extern const float g_42aaec;
extern const float g_42aaf0;
extern const float g_42aaf4;
extern const float g_42aaf8;
extern const float g_42aafc;
extern const float g_42ab00;
extern const float g_42ab04;
extern const uint32_t g_42ab08;
extern const uint32_t g_42ab0c;
extern const uint32_t g_42ab10;
extern const uint8_t g_42ab14[];
extern "C" uint32_t Auto_0042a9f4(uint32_t arg0, uint32_t arg1) __asm__("Auto_0042a9f4");
extern "C" uint32_t Auto_0042a9f4(uint32_t arg0, uint32_t arg1) {
float s0 = g_42aae8;
float s1 = g_42aaec;
float s2 = g_42aaf0;
if (arg0 <= 0x4000u) {
  float s3 = (float)arg0;
  s0 = s3 * s0 * s1;
  uint32_t bits; *(float*)&bits = s0;
  if ((int32_t)bits > (int32_t)g_42aaf4) { s0 = s2; }
} else {
  uint32_t r2 = arg0 - 0xC000u;
  if (r2 >= 0x4000u) {
    return 0;
  }
  int32_t sv = (int16_t)arg0;
  float s3 = (float)sv;
  s0 = s3 * s0 * s1;
  uint32_t bits; *(float*)&bits = s0;
  if (bits > g_42aaf8) { s0 = g_42aafc; }
}
float s5 = (float)arg1;
s0 = (s2 - s0) * g_42ab04;
float acc = g_42ab0c + (s5 * g_42ab00) * g_42ab08;
int32_t i0 = (int32_t)s0;
uint32_t idx = (uint32_t)i0 + ((uint32_t)i0 << 3);
uint32_t abits; *(float*)&abits = acc;
if ((int32_t)abits > (int32_t)g_42ab10) { acc = acc - g_42ab00; }
const uint8_t* tbl = g_42ab14 + idx * 4;
int32_t i1 = (int32_t)(acc * g_42ab04);
uint8_t v = tbl[i1];
uint32_t r = (uint32_t)(uint8_t)(v - 1);
if (r < 0x12u) { return r; }
return 0;
}
