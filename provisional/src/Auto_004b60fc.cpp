// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
float sub_005953E0(float arg0, float arg1);
void sub_00100F52(int32_t arg0);
extern "C" float Auto_004b60fc(float arg0, float arg1) __asm__("Auto_004b60fc");
extern "C" float Auto_004b60fc(float arg0, float arg1) {
uint32_t u0; uint32_t u1; uint32_t abs0; uint32_t abs1; uint32_t ur; float r;
{
  const uint8_t *s = (const uint8_t *)&arg0; uint8_t *d = (uint8_t *)&u0; d[0]=s[0]; d[1]=s[1]; d[2]=s[2]; d[3]=s[3];
}
{
  const uint8_t *s = (const uint8_t *)&arg1; uint8_t *d = (uint8_t *)&u1; d[0]=s[0]; d[1]=s[1]; d[2]=s[2]; d[3]=s[3];
}
abs0 = u0 & 0x7FFFFFFFU;
abs1 = u1 & 0x7FFFFFFFU;
if ((abs0 <= 0x7F800000U) && (abs1 <= 0x7F800000U)) {
  if (((u0 << 1) == 0xFF000000U) || ((u1 << 1) == 0U)) {
    float z = 0.0f;
    sub_00100F52(1);
    return z / z;
  }
}
{
  r = sub_005953E0(arg0, arg1);
}
{
  const uint8_t *s = (const uint8_t *)&r; uint8_t *d = (uint8_t *)&ur; d[0]=s[0]; d[1]=s[1]; d[2]=s[2]; d[3]=s[3];
}
if (((~(ur >> 23)) & 0xFFU) == 0U) {
  return r;
}
if ((u0 & 0x80000000U) == (ur & 0x80000000U)) {
  return r;
}
{
  uint32_t adj = (ur & 0x80000000U) | (u1 & 0x7FFFFFFFU);
  float s1;
  uint8_t *d = (uint8_t *)&s1; const uint8_t *s = (const uint8_t *)&adj; d[0]=s[0]; d[1]=s[1]; d[2]=s[2]; d[3]=s[3];
  return r - s1;
}
}
