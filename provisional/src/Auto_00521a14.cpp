// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern float g_lit_00521A64;
extern float g_lit_00521A68;
extern float g_lit_00521A6C;
float sub_004B6DFC(float arg0);
extern "C" float Auto_00521a14(uint32_t arg0, uint8_t* arg1) __asm__("Auto_00521a14");
extern "C" float Auto_00521a14(uint32_t arg0, uint8_t* arg1) {
uint32_t mode = *(uint32_t *)(arg1 + 8);
float v = *(float *)(arg1 + 4);
if (mode == 1u) {
  v = v * g_lit_00521A64 * g_lit_00521A68;
} else if (mode == 2u) {
  v = v * g_lit_00521A64 * g_lit_00521A6C;
}
return sub_004B6DFC(v);
}
