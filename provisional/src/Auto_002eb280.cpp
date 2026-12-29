// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002eb5d8(uint8_t *arg0, float arg1, float arg2);
extern "C" void Auto_002eb280(uint8_t* arg0, float arg1, float arg2) __asm__("Auto_002eb280");
extern "C" void Auto_002eb280(uint8_t* arg0, float arg1, float arg2) {
uint8_t *self = arg0;
float zero = 0.0f;
(void)arg2;
if (*(uint8_t *)(self + 0xA9) != 0) {
    *(float *)(self + 0xC8) = zero;
    *(uint8_t *)(self + 0xA9) = 0;
    *(uint8_t *)(self + 0xCC) = 0;
}
{
    float cur = *(float *)(self + 0xC4);
    float minv = *(float *)(self + 0x94);
    float maxv = *(float *)(self + 0x98);
    if ((minv > cur) || !(maxv >= cur)) {
        if ((minv > cur) && (arg1 < zero)) {
            return;
        }
        {
            float maxv2 = *(float *)(self + 0x98);
            if (!(maxv2 >= cur)) {
                if (arg1 > zero) {
                    return;
                }
            }
        }
    }
}
*(uint8_t *)(self + 0xA9) = 1;
{
    float v = *(float *)(self + 0x9C);
    if (arg1 > zero) {
        v = -v;
    }
    FUN_002eb5d8(self, arg1, v);
}
}
