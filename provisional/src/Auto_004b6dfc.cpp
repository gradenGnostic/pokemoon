// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t g_004B6F84;
extern uint32_t g_004B6F88;
extern float g_004B6F8C;
extern float g_004B6F90;
extern float g_004B6F94;
extern float g_004B6F98;
extern float g_004B6F9C;
extern float g_004B6FA0;
extern float g_004B6FA4;
extern float g_004B6FA8;
extern float g_004B6FAC;
extern float g_004B6FB0;
extern float g_004B6FB4;
extern float g_004B6FB8;
extern float g_004B6FBC;
extern float g_004B6FC0;
void FUN_004B71A0(int32_t *arg0, float arg1);
int32_t FUN_004B4B9C(uint32_t arg0);
void FUN_004B7190(void);
void FUN_00100F52(int32_t arg0);
extern "C" float Auto_004b6dfc(float arg0) __asm__("__hardfp_sinf");
extern "C" float Auto_004b6dfc(float arg0) {
uint32_t bits;
int32_t n;
float x = arg0;
float t;
float p;
float x2;
bits = *(uint32_t *)&x;
n = 0;
if ((g_004B6F84 <= (bits << 1))) {
  if ((g_004B6F88 > (bits & 0x7FFFFFFFu))) {
    t = x * g_004B6F8C;
    if (bits & 0x80000000u) {
      t = t - g_004B6F90;
      t = t + g_004B6F90;
    } else {
      t = t + g_004B6F90;
      t = t - g_004B6F90;
    }
    n = ((int32_t)t) & 3;
    x = x - t * g_004B6F94;
    x = x - t * g_004B6F98;
    x = x - t * g_004B6F9C;
    x = x - t * g_004B6FA0;
  } else {
    FUN_004B71A0(&n, x);
  }
} else {
  uint32_t hi = 0x73000000u;
  if ((hi > (bits << 1))) {
    n = -1;
  } else {
    n = 0;
  }
}
if (n < 0) {
  uint32_t xb = *(uint32_t *)&x;
  if ((xb << 1) > 0xFF000000u) {
    return x + x;
  } else {
    if ((xb << 1) != 0xFF000000u) {
      if (FUN_004B4B9C(xb) == 4) {
        FUN_004B7190();
      }
      return x;
    } else {
      FUN_00100F52(1);
      return g_004B6FA4 / g_004B6FA4;
    }
  }
}
x2 = x * x;
if (n & 1) {
  p = g_004B6FAC + x2 * g_004B6FA8;
  p = g_004B6FB0 + x2 * p;
  p = g_004B6FB4 + x2 * p;
  if ((n & 2) == 0) {
    return p;
  }
  return -p;
} else {
  p = g_004B6FBC - x2 * g_004B6FB8;
  p = g_004B6FC0 + x2 * p;
  p = x + x * (p * x2);
  if (n & 2) {
    return -p;
  }
  return p;
}
}
