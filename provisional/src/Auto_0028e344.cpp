// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t* g_out_ptr;
extern const uint8_t g_table[];
extern const float g_c0;
extern const float g_c1;
extern const float g_c2;
extern const float g_c3;
extern const float g_c4;
extern const float g_c5;
extern uint32_t FUN_00595508(uint32_t arg0);
extern "C" void Auto_0028e344(void* arg0) __asm__("Auto_0028e344");
extern "C" void Auto_0028e344(void* arg0) {
uintptr_t l_obj = (uintptr_t)arg0;
uintptr_t l_vtbl = *(uintptr_t*)l_obj;
uint8_t* (*l_fn)(void*, uint32_t, uint32_t) = (uint8_t* (*)(void*, uint32_t, uint32_t))(*(uintptr_t*)((uint8_t*)l_vtbl + 8));
float* l_out = (float*)l_fn(arg0, 0x200u, 0x80u);
g_out_ptr = (uint8_t*)l_out;
for (int32_t l_i = 0; l_i < 0x80; l_i++) {
  float l_s0 = (float)l_i * g_c0 * g_c2 * g_c3 * g_c4;
  uint32_t l_sb;
  { const uint8_t* l_p = (const uint8_t*)&l_s0; uint8_t* l_q = (uint8_t*)&l_sb; l_q[0]=l_p[0]; l_q[1]=l_p[1]; l_q[2]=l_p[2]; l_q[3]=l_p[3]; }
  uint32_t l_r = FUN_00595508(l_sb);
  const uint8_t* l_e = g_table + ((l_r >> 24) & 0xffu) * 16u;
  float l_s2; float l_st;
  { const uint8_t* l_p = l_e + 12; uint8_t* l_q = (uint8_t*)&l_s2; l_q[0]=l_p[0]; l_q[1]=l_p[1]; l_q[2]=l_p[2]; l_q[3]=l_p[3]; }
  { const uint8_t* l_p = l_e + 8; uint8_t* l_q = (uint8_t*)&l_st; l_q[0]=l_p[0]; l_q[1]=l_p[1]; l_q[2]=l_p[2]; l_q[3]=l_p[3]; }
  float l_v = l_st + l_s2 * ((float)(l_r & 0x00ffffffu) * g_c1);
  l_out[l_i] = g_c5 + l_v * g_c5;
}
}
