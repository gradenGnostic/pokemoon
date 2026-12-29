// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
float sub_4B60FC(float, float);
extern const uint8_t g_CosFIdxTable[];
void* memcpy(void*, const void*, uint32_t);
float fabsf(float);
float nearbyintf(float);
extern "C" float Auto_00277364(float arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("_ZN2nn4math7CosFIdxEf");
extern "C" float Auto_00277364(float arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
float ax = fabsf(arg0);
if (ax >= 65536.0f) ax = sub_4B60FC(ax, 65536.0f);
uint32_t i = (uint32_t)nearbyintf(ax);
uint16_t i16 = (uint16_t)i;
float frac = ax - (float)i16;
uint32_t idx = (uint32_t)(i16 & 0xFFu);
const uint32_t* entry = (const uint32_t*)(g_CosFIdxTable + idx * 16u);
uint32_t baseBits = entry[1];
uint32_t slopeBits = entry[3];
float base = 0.0f;
float slope = 0.0f;
memcpy(&base, &baseBits, 4u);
memcpy(&slope, &slopeBits, 4u);
(void)arg1;
(void)arg2;
(void)arg3;
return base + frac * slope;
}
