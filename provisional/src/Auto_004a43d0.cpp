// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_004a43d0(void* arg0, uint8_t* arg1) __asm__("Auto_004a43d0");
extern "C" void Auto_004a43d0(void* arg0, uint8_t* arg1) {
float* out = (float*)arg0;
out[0] = (float)arg1[0] * (1.0f / 255.0f);
out[1] = (float)arg1[1] * (1.0f / 255.0f);
out[2] = (float)arg1[2] * (1.0f / 255.0f);
}
