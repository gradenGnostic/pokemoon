// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_004347d4(void* arg0, float arg1) __asm__("_ZN8PokeTool9PokeModel15SetAdjustHeightEf");
extern "C" void Auto_004347d4(void* arg0, float arg1) {
uint8_t *self = reinterpret_cast<uint8_t *>(arg0);
uint8_t *r4 = self + 0x1800;
float adjust = arg1;
*reinterpret_cast<float *>(r4 + 0x330) = adjust;
float sentinel = *reinterpret_cast<const float *>(reinterpret_cast<const void *>(static_cast<uint32_t>(0x00434844u)));
if (adjust == sentinel) {
    float baseVal = *reinterpret_cast<float *>(r4 + 0x32c);
    float c2 = *reinterpret_cast<const float *>(reinterpret_cast<const void *>(static_cast<uint32_t>(0x00434848u)));
    float denom = reinterpret_cast<float (*)(float, float)>(reinterpret_cast<void *>(static_cast<uint32_t>(0x004B6688u)))(baseVal, c2);
    float c1 = *reinterpret_cast<const float *>(reinterpret_cast<const void *>(static_cast<uint32_t>(0x0043484Cu)));
    adjust = (c1 / denom) * baseVal;
    *reinterpret_cast<float *>(r4 + 0x330) = adjust;
}
float baseVal2 = *reinterpret_cast<float *>(r4 + 0x32c);
reinterpret_cast<void (*)(void *, float, float)>(reinterpret_cast<void *>(static_cast<uint32_t>(0x00410C7Cu)))(arg0, baseVal2, adjust);
float scale = reinterpret_cast<float (*)(void *)>(reinterpret_cast<void *>(static_cast<uint32_t>(0x0040FF9Cu)))(arg0);
*reinterpret_cast<float *>(r4 + 0x310) = scale;
*(self + 0x1b00) = 1;
}
