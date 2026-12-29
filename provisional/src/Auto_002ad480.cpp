// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" float powf(float, float);
extern "C" long int lrintf(float);
extern "C" void Auto_002ad480(float arg0, void* arg1, void* arg2, void* arg3, void* arg4, void* arg5) __asm__("Auto_002ad480");
extern "C" void Auto_002ad480(float arg0, void* arg1, void* arg2, void* arg3, void* arg4, void* arg5) {
float base = *(float*)((uint8_t*)arg2 + 0x4c);
float scale = *(float*)((uint8_t*)arg2 + 0x50);
float v = *(float*)((uint8_t*)arg3 + 0x24);
uint8_t mode = *(uint8_t*)((uint8_t*)arg3 + 0x28);
const float one = 1.0f;
float factor = one;
if (arg0 > base) {
  if (mode == 1) {
    factor = powf(v, (arg0 - base) / scale);
  } else if (mode == 2) {
    factor = one - ((arg0 - base) / scale) * (one - v);
    if (factor < 0.0f) factor = 0.0f;
  }
}
*(float*)arg4 = factor;
int32_t iv = *(int32_t*)((uint8_t*)arg1 + 0x1c);
*(int32_t*)arg5 = -(int32_t)lrintf((one - factor) * (float)iv);
}
