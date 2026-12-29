// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern float DAT_002c40cc;
extern "C" void Auto_002c3ff8(uint8_t* arg0, uint8_t* arg1) __asm__("Auto_002c3ff8");
extern "C" void Auto_002c3ff8(uint8_t* arg0, uint8_t* arg1) {
uint8_t idx; float* dst; float s;
idx = arg0[0x31];
dst = (float*)(arg0 + (uint32_t)idx * 16U + 0x1F8);
*(float*)(arg0 + 0x608) = (float)idx;
s = DAT_002c40cc;
dst[0] = (float)arg1[0] * s;
dst[1] = (float)arg1[1] * s;
dst[2] = (float)arg1[2] * s;
dst[3] = (float)arg1[3] * s;
dst[4] = (float)arg1[4] * s;
dst[5] = (float)arg1[5] * s;
dst[6] = (float)arg1[6] * s;
dst[7] = (float)arg1[7] * s;
arg0[0x31] = (uint8_t)(idx + 2);
}
