// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_0014e2c4(int32_t* arg0) __asm__("Auto_0014e2c4");
extern "C" uint32_t Auto_0014e2c4(int32_t* arg0) {
float base = *(float*)((uintptr_t)*(uint32_t*)(uintptr_t)0x0014E388 + 0x10);
float thr = base * *(float*)(uintptr_t)0x0014E384;
int32_t i = 0;
while (i < 3) {
    float diff = base - (float)arg0[i];
    if (diff < 0.0f) diff = -diff;
    if (diff < thr) {
        ++i;
        if (i == 3) return 1;
        continue;
    }
    break;
}
int32_t sum = arg0[0] + arg0[1] + arg0[2];
float sumf = (float)sum * *(float*)(uintptr_t)0x0014E38C;
float s2 = (sumf > base ? sumf : base) * *(float*)(uintptr_t)0x0014E394;
float diff02 = (float)(arg0[0] - arg0[2]);
if (diff02 < 0.0f) diff02 = -diff02;
if (diff02 >= base * *(float*)(uintptr_t)0x0014E390) return 0;
float diffsum = sumf - base;
if (diffsum < 0.0f) diffsum = -diffsum;
if (diffsum < s2) return 1;
return 0;
}
