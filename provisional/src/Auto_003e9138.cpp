// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern float DAT_003e91dc;
extern float DAT_003e91e0;
extern float DAT_003e91e4;
void FUN_00276d40(float* arg0, uint32_t* arg1, float arg2);
void FUN_00108f20(uint32_t* arg0, const uint32_t* arg1);
extern "C" void Auto_003e9138(uint8_t* arg0, float arg1, float arg2) __asm__("Auto_003e9138");
extern "C" void Auto_003e9138(uint8_t* arg0, float arg1, float arg2) {
float tmp28;
uint32_t tmp2c;
float tmp24;
uint32_t tmp30;
uint32_t m[9];
FUN_00276d40(&tmp28, &tmp2c, arg2 * DAT_003e91dc);
*(float*)(arg0 + 0) = DAT_003e91e0;
*(float*)(arg0 + 4) = -tmp28;
*(uint32_t*)(arg0 + 8) = tmp2c;
FUN_00276d40(&tmp24, &tmp30, arg1 * DAT_003e91dc);
m[0] = tmp30;
*(float*)((uint8_t*)m + 4) = DAT_003e91e0;
*(float*)((uint8_t*)m + 8) = tmp24;
*(float*)((uint8_t*)m + 12) = DAT_003e91e0;
*(float*)((uint8_t*)m + 16) = DAT_003e91e4;
*(float*)((uint8_t*)m + 20) = DAT_003e91e0;
*(float*)((uint8_t*)m + 24) = -tmp24;
*(float*)((uint8_t*)m + 28) = DAT_003e91e0;
m[8] = tmp30;
FUN_00108f20((uint32_t*)arg0, m);
}
