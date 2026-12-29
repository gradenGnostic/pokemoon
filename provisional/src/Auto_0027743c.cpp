// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
float _nn_math_AtanFIdx(float ratio);
extern "C" float Auto_0027743c(float arg0, float arg1) __asm__("_ZN2nn4math9Atan2FIdxEff");
extern "C" float Auto_0027743c(float arg0, float arg1) {
float y = arg0;
float x = arg1;
const float kZero = 0.0f;
const float kQ = 16384.0f;
const float kNQ = -16384.0f;
const float kH = 32768.0f;
const float kNH = -32768.0f;
if ((y == kZero) && (x == kZero)) {
    return kZero;
}
if (x < kZero) {
    float ax = -x;
    if (y < kZero) {
        float ay = -y;
        if (ax >= ay) {
            return kNH + _nn_math_AtanFIdx(ay / ax);
        }
        return kNQ - _nn_math_AtanFIdx(ax / ay);
    }
    if (ax >= y) {
        return kH - _nn_math_AtanFIdx(y / ax);
    }
    return _nn_math_AtanFIdx(ax / y) + kQ;
}
if (y < kZero) {
    float ay = -y;
    if (x >= ay) {
        return kZero - _nn_math_AtanFIdx(ay / x);
    }
    return _nn_math_AtanFIdx(x / ay) + kNQ;
}
if (x >= y) {
    return _nn_math_AtanFIdx(y / x) + kZero;
}
return kQ - _nn_math_AtanFIdx(x / y);
}
