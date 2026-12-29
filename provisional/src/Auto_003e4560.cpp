// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* f_0036AA5C(void*, uint32_t, uint32_t);
void* f_0036A784(void*, uint32_t, uint32_t);
void* f_0036A990(void*, uint32_t, uint32_t);
void f_00361ACC(void*, uint32_t);
void f_0036AB50(void*, float);
void f_0036AB28(void*, float);
void f_0036AB3C(void*, float);
extern "C" void Auto_003e4560(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("_ZN6System11EnvAccessor15ChangeAnimationEPN4gfl215renderingengine10scenegraph8resource12ResourceNodeEjNS0_12AnimationBitE");
extern "C" void Auto_003e4560(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
void* r;
if ((arg3 & 1u) != 0u) {
    r = f_0036AA5C((uint8_t*)arg0 + 8, arg2, 0u);
} else if ((arg3 & 2u) != 0u) {
    r = f_0036A784((uint8_t*)arg0 + 8, arg2, 0u);
} else if ((arg3 & 4u) != 0u) {
    r = f_0036A990((uint8_t*)arg0 + 8, arg2, 0u);
} else {
    r = 0;
}
f_00361ACC(r, arg1);
{
    float s16 = -1.0f;
    if ((arg3 & 1u) != 0u) {
        f_0036AB50((uint8_t*)arg0 + 8, s16);
    }
    if ((arg3 & 2u) != 0u) {
        f_0036AB28((uint8_t*)arg0 + 8, s16);
    }
    if ((arg3 & 4u) != 0u) {
        f_0036AB3C((uint8_t*)arg0 + 8, s16);
        return;
    }
}
return;
}
