// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
double g_vfp_d16_d31[16];
extern "C" void Auto_0010eee0(void* arg0) __asm__("Auto_0010eee0");
extern "C" void Auto_0010eee0(void* arg0) {
uint8_t* dst = (uint8_t*)arg0; uint8_t* src = (uint8_t*)g_vfp_d16_d31; for (uint32_t i = 0; i < 128; ++i) dst[i] = src[i];
}
