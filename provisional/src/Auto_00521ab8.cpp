// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern float g_lit_00521B08;
extern float g_lit_00521B0C;
extern float g_lit_00521B10;
float sub_004B6FC4(float arg0);
extern "C" float Auto_00521ab8(uint32_t arg0, uint8_t* arg1) __asm__("Auto_00521ab8");
extern "C" float Auto_00521ab8(uint32_t arg0, uint8_t* arg1) {
uint32_t mode = *(uint32_t *)(arg1 + 8);
float v = *(float *)(arg1 + 4);
if (mode == 1u) {
  v = v * g_lit_00521B08 * g_lit_00521B0C;
} else if (mode == 2u) {
  v = v * g_lit_00521B08 * g_lit_00521B10;
}
return sub_004B6FC4(v);
}
