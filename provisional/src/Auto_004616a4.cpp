// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern const float g_f_00461774;
extern const float g_f_00461778;
extern "C" void Auto_004616a4(uint8_t* arg0, uint32_t* arg1) __asm__("Auto_004616a4");
extern "C" void Auto_004616a4(uint8_t* arg0, uint32_t* arg1) {
float locals[4] = { g_f_00461774, g_f_00461774, g_f_00461774, g_f_00461774 };
uint16_t *str = *(uint16_t **)((uint8_t *)arg1 + 4);
uint16_t *p = str;
uint32_t len = 0;
while (*p != 0) {
    p++;
    len++;
}
((void (*)(uintptr_t, float *, uint16_t *, uint32_t))(uintptr_t)0x0058940Cu)((uintptr_t)*(uint32_t *)arg1, locals, str, len);
float width = locals[2] - locals[0];
float f16 = g_f_00461774;
float field_c = *(float *)(arg0 + 0x0c);
float s0 = field_c + width;
if (width > f16) {
    float field_8 = *(float *)(arg0 + 0x08);
    if (s0 <= field_8) {
        do {
            field_8 = field_8 - s0;
            *(arg0 + 0x10) = 1;
            *(float *)(arg0 + 0x08) = field_8;
        } while (field_8 >= s0);
    }
}
uint8_t *p0 = *(uint8_t **)arg1;
float s2 = *(float *)(arg0 + 0x0c);
float f8 = *(float *)(arg0 + 0x08);
float v = *(float *)(p0 + 0x10);
*(float *)(p0 + 0x10) = v + (s2 * g_f_00461778 - f8);
}
