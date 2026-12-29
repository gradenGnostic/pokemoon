// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t g_0035B284;
extern float g_0035B288[12];
extern uint8_t* g_0035B28C;
extern const float g_0035B270;
extern const float g_0035B274;
extern const float g_0035B278;
extern const float g_0035B27C;
extern const float g_0035B280;
uint32_t f_00302988(void*);
void f_00109038(void*, void*);
uint32_t f_00477FCC(uint32_t, void*);
uint32_t f_004776BC(uint32_t, void*);
extern "C" void Auto_0035b0b8(void* arg0, uint32_t arg1, uint32_t arg2) __asm__("Auto_0035b0b8");
extern "C" void Auto_0035b0b8(void* arg0, uint32_t arg1, uint32_t arg2) {
uint8_t* base = *(uint8_t**)((uint8_t*)arg0 + 4);
float* m = (float*)(base + 0x0C);
float s16 = g_0035B270;
float s17 = g_0035B278;
float s2 = (float)arg1;
float s3 = (float)arg2;
float s4k = g_0035B27C;
float s0c = g_0035B274;
float s1c = g_0035B280;
m[1] = s16; m[2] = s16; m[4] = s16; m[6] = s16; m[8] = s16; m[9] = s16; m[12] = s16; m[13] = s16;
{
  float s5n = -s3;
  float s6v = s17 / s2;
  float s7v = s17 / s5n;
  float s5s = s6v * s4k;
  float s6s = -(s2 * s6v);
  float s4s = s7v * s4k;
  float s2s = -(s3 * s7v);
  m[0] = s5s; m[3] = s6s; m[5] = s4s; m[7] = s2s;
  m[10] = s0c; m[11] = s1c; m[14] = s16; m[15] = s17;
  {
    float t_s0 = -m[3];
    float t_s7 = m[4];
    float t_s1 = m[5];
    float t_s2v = m[6];
    float t_s3 = m[7];
    float t_s4 = -s5s;
    float t_s5 = -m[1];
    float t_s6 = -m[2];
    m[0] = t_s7; m[1] = t_s1; m[2] = t_s2v; m[3] = t_s3; m[4] = t_s4; m[5] = t_s5; m[6] = t_s6; m[7] = t_s0;
  }
}
{
  uint8_t* r4 = *(uint8_t**)((uint8_t*)arg0 + 4) + 0x4C;
  if ((g_0035B284 & 1u) == 0u) {
    if (f_00302988(&g_0035B284) != 0u) {
      g_0035B288[0] = g_0035B278; g_0035B288[1] = g_0035B270; g_0035B288[2] = g_0035B270; g_0035B288[3] = g_0035B270;
      g_0035B288[4] = g_0035B270; g_0035B288[5] = g_0035B278; g_0035B288[6] = g_0035B270; g_0035B288[7] = g_0035B270;
      g_0035B288[8] = g_0035B270; g_0035B288[9] = g_0035B270; g_0035B288[10] = g_0035B278; g_0035B288[11] = g_0035B270;
    }
  }
  f_00109038(r4, g_0035B288);
}
{
  uint8_t* gobj = g_0035B28C;
  uint32_t tmp20[4];
  uint32_t args[7];
  tmp20[0] = 0u; tmp20[1] = 0u; tmp20[2] = arg2; tmp20[3] = arg1;
  *(uint32_t*)(gobj + 0x2AC) = f_00477FCC(*(uint32_t*)(gobj + 0x2AC), (void*)tmp20);
  ((uint8_t*)args)[0] = 1u;
  args[1] = 0u; args[2] = 0u; args[3] = arg2; args[4] = arg1; args[5] = 0x100u; args[6] = 0x140u;
  *(uint32_t*)(gobj + 0x2AC) = f_004776BC(*(uint32_t*)(gobj + 0x2AC), (void*)args);
}
}
