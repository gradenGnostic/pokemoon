// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" float Auto_002773c0(float arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("_ZN2nn4math7SinFIdxEf");
extern "C" float Auto_002773c0(float arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
(void)arg1; (void)arg2; (void)arg3;
float x = arg0;
float ax = x < 0.0f ? -x : x;
float threshold = *reinterpret_cast<float*>(static_cast<uintptr_t>(0x27742C));
if (ax >= threshold) {
    float c1 = *reinterpret_cast<float*>(static_cast<uintptr_t>(0x277430));
    ax = reinterpret_cast<float(*)(float, float)>(static_cast<uintptr_t>(0x4B60FC))(ax, c1);
}
uint32_t intpart = static_cast<uint32_t>(ax);
float* table = reinterpret_cast<float*>(static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(0x277434))));
float c2 = *reinterpret_cast<float*>(static_cast<uintptr_t>(0x277438));
uint32_t low16 = intpart & 0xFFFFu;
uint32_t idx = intpart & 0xFFu;
float fracBase = static_cast<float>(low16);
float frac = ax - fracBase;
float t0 = table[idx * 4];
float t2 = table[idx * 4 + 2];
float result = t0 + frac * t2;
if (x < c2) result = -result;
return result;
}
