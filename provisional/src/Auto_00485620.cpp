// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern float g_unk_00485678;
extern float g_unk_0048567c;
extern float g_unk_00485680;
extern "C" double Auto_00485620(uint8_t* arg0) __asm__("Auto_00485620");
extern "C" double Auto_00485620(uint8_t* arg0) {
float s0 = g_unk_00485678;
float s1 = s0;
uint32_t b = (uint32_t)arg0[0x47];
uint32_t m = b & 3u;
if (m == 0u) {
  s0 = *(float*)(arg0 + 0x3c) * g_unk_0048567c;
} else if (m == 2u) {
  s0 = -(*(float*)(arg0 + 0x3c));
}
uint32_t n = (b >> 2) & 3u;
if (n == 0u) {
  s1 = *(float*)(arg0 + 0x40) * g_unk_00485680;
} else if (n == 2u) {
  s1 = *(float*)(arg0 + 0x40);
}
double out = 0.0;
*(float*)((uint8_t*)&out) = s0;
*(float*)((uint8_t*)&out + 4) = s1;
return out;
}
