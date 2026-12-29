// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern const float g_002b8c68_max;
extern const float g_002b8c6c_min;
extern "C" void Auto_002b8c08(void* arg0, uint32_t arg1, float arg2) __asm__("Auto_002b8c08");
extern "C" void Auto_002b8c08(void* arg0, uint32_t arg1, float arg2) {
float v = arg2;
if (v > g_002b8c68_max) {
    v = g_002b8c68_max;
} else if (v < g_002b8c6c_min) {
    v = g_002b8c6c_min;
}
{
    uint32_t changed = 0u;
    uint32_t old = *(uint8_t*)((uint8_t*)arg0 + 0x22);
    if (old != arg1) {
        *(uint8_t*)((uint8_t*)arg0 + 0x22) = (uint8_t)arg1;
        changed = 1u;
    }
    {
        float cur = *(float*)((uint8_t*)arg0 + 0x3C);
        if (cur != v) {
            *(float*)((uint8_t*)arg0 + 0x3C) = v;
        } else if (changed == 0u) {
            return;
        }
    }
    *(uint16_t*)((uint8_t*)arg0 + 0x20) = (uint16_t)(*(uint16_t*)((uint8_t*)arg0 + 0x20) | 0x20u);
}
}
