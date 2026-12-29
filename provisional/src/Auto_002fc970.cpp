// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_002fc970(void* arg0) __asm__("Auto_002fc970");
extern "C" void Auto_002fc970(void* arg0) {
uint8_t *p = (uint8_t *)arg0;
if (p[0x0D] != 1U) {
    return;
}
if (p[0x0C] != 0U) {
    return;
}
float cur = 0.0f;
float step = 0.0f;
__builtin_memcpy(&cur, p + 0x18, sizeof(float));
__builtin_memcpy(&step, p + 0x14, sizeof(float));
cur = cur + step;
__builtin_memcpy(p + 0x18, &cur, sizeof(float));
uint8_t done = 0U;
if (step < 0.0f) {
    if (!(cur > 0.0f)) {
        float z = 0.0f;
        __builtin_memcpy(p + 0x00, &z, sizeof(float));
        done = 1U;
        __builtin_memcpy(p + 0x18, &z, sizeof(float));
    } else {
        float bound20 = 0.0f;
        __builtin_memcpy(&bound20, p + 0x20, sizeof(float));
        if (bound20 > cur) {
            int32_t endVal = 0;
            __builtin_memcpy(&endVal, p + 0x04, sizeof(int32_t));
            __builtin_memcpy(p + 0x18, &bound20, sizeof(float));
            done = 1U;
            float out = (float)endVal;
            __builtin_memcpy(p + 0x00, &out, sizeof(float));
        } else {
            float basePos = 0.0f;
            float bound20b = 0.0f;
            int32_t startVal = 0;
            int32_t endVal = 0;
            __builtin_memcpy(&basePos, p + 0x24, sizeof(float));
            __builtin_memcpy(&startVal, p + 0x10, sizeof(int32_t));
            __builtin_memcpy(&endVal, p + 0x04, sizeof(int32_t));
            __builtin_memcpy(&bound20b, p + 0x20, sizeof(float));
            float num = cur - basePos;
            if (num < 0.0f) {
                num = -num;
            }
            float den = bound20b - basePos;
            if (den < 0.0f) {
                den = -den;
            }
            float t = num / den;
            float out = (float)startVal + ((float)(endVal - startVal) * t);
            __builtin_memcpy(p + 0x00, &out, sizeof(float));
        }
    }
} else if (step > 0.0f) {
    float bound1c = 0.0f;
    __builtin_memcpy(&bound1c, p + 0x1C, sizeof(float));
    if (!(bound1c > cur)) {
        int32_t maxVal = 0;
        __builtin_memcpy(&maxVal, p + 0x08, sizeof(int32_t));
        done = 1U;
        __builtin_memcpy(p + 0x18, &bound1c, sizeof(float));
        float out = (float)maxVal;
        __builtin_memcpy(p + 0x00, &out, sizeof(float));
    } else {
        float bound20 = 0.0f;
        __builtin_memcpy(&bound20, p + 0x20, sizeof(float));
        if (cur > bound20) {
            int32_t endVal = 0;
            __builtin_memcpy(&endVal, p + 0x04, sizeof(int32_t));
            __builtin_memcpy(p + 0x18, &bound20, sizeof(float));
            done = 1U;
            float out = (float)endVal;
            __builtin_memcpy(p + 0x00, &out, sizeof(float));
        } else {
            float basePos = 0.0f;
            float bound20b = 0.0f;
            int32_t startVal = 0;
            int32_t endVal = 0;
            __builtin_memcpy(&basePos, p + 0x24, sizeof(float));
            __builtin_memcpy(&startVal, p + 0x10, sizeof(int32_t));
            __builtin_memcpy(&endVal, p + 0x04, sizeof(int32_t));
            __builtin_memcpy(&bound20b, p + 0x20, sizeof(float));
            float num = cur - basePos;
            if (num < 0.0f) {
                num = -num;
            }
            float den = bound20b - basePos;
            if (den < 0.0f) {
                den = -den;
            }
            float t = num / den;
            float out = (float)startVal + ((float)(endVal - startVal) * t);
            __builtin_memcpy(p + 0x00, &out, sizeof(float));
        }
    }
} else {
    int32_t endVal = 0;
    __builtin_memcpy(&endVal, p + 0x04, sizeof(int32_t));
    done = 1U;
    float out = (float)endVal;
    __builtin_memcpy(p + 0x00, &out, sizeof(float));
}
p[0x0C] = done;
}
