// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00276fbc(void* arg0, int32_t arg1) __asm__("Auto_00276fbc");
extern "C" void Auto_00276fbc(void* arg0, int32_t arg1) {
float *p = reinterpret_cast<float *>(arg0);
int mode = static_cast<int>(arg1);
if (mode == 0 || mode == 4) return;
float v0 = p[0], v1 = p[1], v2 = p[2], v3 = p[3], v4 = p[4], v5 = p[5], v6 = p[6], v7 = p[7];
if (mode == 2) {
  p[0] = -v0; p[1] = -v1; p[2] = -v2; p[3] = -v3; p[4] = -v4; p[5] = -v5; p[6] = -v6; p[7] = -v7;
} else if (mode == 3) {
  p[0] = -v4; p[1] = -v5; p[2] = -v6; p[3] = -v7; p[4] = v0; p[5] = v1; p[6] = v2; p[7] = v3;
} else {
  p[0] = v4; p[1] = v5; p[2] = v6; p[3] = v7; p[4] = -v0; p[5] = -v1; p[6] = -v2; p[7] = -v3;
}
}
