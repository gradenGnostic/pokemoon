// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern const float K_A_2b8088;
extern const float K_B_2b8088;
extern const float K_C_2b8088;
extern const float K_D_2b8088;
extern const float K_E_2b8088;
extern const float K_F_2b8088;
extern uint8_t* g_mode_ptr_2b8088;
extern uint8_t* g_table_ptr_mode2_2b8088;
extern uint8_t* g_table_ptr_mode_other_2b8088;
extern "C" float Auto_002b8088(float arg0, uint8_t* arg1) __asm__("Auto_002b8088");
extern "C" float Auto_002b8088(float arg0, uint8_t* arg1) {
float s0 = arg0;
if (s0 > K_A_2b8088) s0 = K_A_2b8088;
else if (s0 < K_B_2b8088) s0 = K_B_2b8088;
uint8_t* tableBase;
if (arg1[3] == 0) {
  uint8_t mode = g_mode_ptr_2b8088[1];
  if (mode == 2) tableBase = g_table_ptr_mode2_2b8088;
  else tableBase = g_table_ptr_mode_other_2b8088;
} else {
  tableBase = g_table_ptr_mode_other_2b8088;
}
uint32_t i0 = arg1[0];
void* floatBase = *(void**)(tableBase + (uintptr_t)i0 * 4);
s0 = s0 + K_A_2b8088;
s0 = s0 * K_C_2b8088;
float s3 = K_C_2b8088 + s0 * K_D_2b8088;
int32_t intIdx = (int32_t)s3;
float loaded = ((float*)floatBase)[intIdx];
if (arg1[1] != 0) {
  float denom = *((float*)((uint8_t*)floatBase + 0x200));
  s0 = loaded / denom;
} else {
  s0 = loaded;
}
if (arg1[2] != 0) {
  if (s0 > K_A_2b8088) s0 = K_A_2b8088;
  else if (s0 < K_E_2b8088) s0 = K_E_2b8088;
} else {
  if (s0 > K_F_2b8088) s0 = K_F_2b8088;
  else if (s0 < K_E_2b8088) s0 = K_E_2b8088;
}
return s0;
}
