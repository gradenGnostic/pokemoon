// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern float DAT_00277744;
extern "C" void Auto_002776b0(uint8_t* arg0, uint8_t* arg1) __asm__("Auto_002776b0");
extern "C" void Auto_002776b0(uint8_t* arg0, uint8_t* arg1) {
float c = DAT_00277744;
float* o = (float*)arg0;
const float* i = (const float*)arg1;
float s2 = i[10];
float s3 = i[11];
o[4] = s3 / s2;
float s1 = i[11];
o[5] = s1 / (i[10] - c);
float prod = i[0] * i[10];
float s1r = i[11] / prod;
o[0] = (i[2] - c) * s1r;
o[1] = (i[2] + c) * s1r;
float prod2 = i[5] * i[10];
float s1r2 = i[11] / prod2;
o[3] = (i[6] + c) * s1r2;
o[2] = (i[6] - c) * s1r2;
}
