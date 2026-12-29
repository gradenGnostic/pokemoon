// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_0031edf8(void* arg0, uint32_t arg1, uint32_t arg2) __asm__("Auto_0031edf8");
extern "C" void Auto_0031edf8(void* arg0, uint32_t arg1, uint32_t arg2) {
uint8_t *l_base;
uint32_t l_min;
uint32_t l_max;
if (arg1 >= 6u || arg2 >= 6u) {
    ((void (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uint32_t)0x0035BE88u)(0u, 0u, 0u, 0u);
    return;
}
l_min = arg1;
l_max = arg2;
if (l_min > l_max) {
    uint32_t l_swap;
    l_swap = l_min;
    l_min = l_max;
    l_max = l_swap;
}
if (l_min == l_max) {
    ((void (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uint32_t)0x0035BE88u)(0u, 0u, 0u, 0u);
    return;
}
l_base = (uint8_t *)arg0;
{
    uint32_t l_a;
    uint32_t l_b;
    l_a = *(uint32_t *)(l_base + l_min * 4u);
    l_b = *(uint32_t *)(l_base + l_max * 4u);
    *(uint32_t *)(l_base + l_min * 4u) = l_b;
    *(uint32_t *)(l_base + l_max * 4u) = l_a;
}
{
    int32_t l_i;
    for (l_i = 4; l_i >= 0; l_i = l_i - 1) {
        uint32_t l_val;
        l_val = *(uint32_t *)(l_base + (uint32_t)l_i * 4u);
        if (((int32_t (*)(uint32_t))(uint32_t)0x00492DA4u)(l_val) != 0) {
            uint32_t l_saved;
            uint32_t l_start;
            l_saved = *(uint32_t *)(l_base + (uint32_t)l_i * 4u);
            l_start = (uint32_t)l_i + 1u;
            while (l_start < 6u) {
                *(uint32_t *)(l_base + (l_start - 1u) * 4u) = *(uint32_t *)(l_base + l_start * 4u);
                l_start = l_start + 1u;
            }
            *(uint32_t *)(l_base + 0x14u) = l_saved;
        }
    }
}
{
    uint8_t l_v;
    l_v = l_base[0x19];
    if ((uint32_t)l_v == l_min) {
        l_base[0x19] = (uint8_t)l_max;
    } else if ((uint32_t)l_v == l_max) {
        l_base[0x19] = (uint8_t)l_min;
    }
}
}
