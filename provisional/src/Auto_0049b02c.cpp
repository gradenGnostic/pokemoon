// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
float sqrtf(float);
extern "C" void Auto_0049b02c(void* arg0, void* arg1) __asm__("Auto_0049b02c");
extern "C" void Auto_0049b02c(void* arg0, void* arg1) {
const float* src = reinterpret_cast<const float*>(arg1); float* dst = reinterpret_cast<float*>(arg0); float x = src[0]; float y = src[1]; float z = src[2]; float w = src[3]; float len = sqrtf(x * x + y * y + z * z + w * w); float scale = 1.0f / len; dst[0] = x * scale; dst[1] = y * scale; dst[2] = z * scale; dst[3] = w * scale;
}
