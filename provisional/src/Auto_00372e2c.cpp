// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_00372e2c(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4) __asm__("Auto_00372e2c");
extern "C" uint32_t Auto_00372e2c(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4) {
uint32_t r4 = *(const uint32_t *)(uint32_t)0x00372F30u;
((void (*)(uint32_t))(uint32_t)0x0036E348u)(r4);
uint32_t r6 = arg2;
uint32_t r5 = arg0;
if (r6 == 0u) {
    uint32_t g = *(const uint32_t *)(uint32_t)0x00372F34u;
    r6 = ((uint32_t (*)(uint32_t))(uint32_t)0x0049CE04u)(*(const uint32_t *)(uint32_t)g);
}
if (r6 != 0u) {
    if (r5 == 0u) {
        uint32_t vt = *(const uint32_t *)(uint32_t)r6;
        r5 = ((uint32_t (*)(uint32_t, uint32_t))(uint32_t)(*(const uint32_t *)(uint32_t)(vt + 0x3Cu)))(r6, 4u);
    }
    r5 = (r5 + 3u) & ~3u;
    if (r5 > 0xA4u) {
        uint32_t vt = *(const uint32_t *)(uint32_t)r6;
        uint32_t r3v = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uint32_t)(*(const uint32_t *)(uint32_t)(vt + 0x18u)))(r6, r5, arg3 * 4u);
        if (r3v != 0u) {
            uint32_t first = r3v;
            int do_call = 1;
            if (arg3 != 1u) {
                first = r3v + r5 - 0x94u;
                if (first == 0u) {
                    r5 = 0u;
                    do_call = 0;
                }
            }
            if (do_call) {
                r5 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uint32_t)0x00372F38u)(first, arg1, r6, r3v, r5, arg3, arg4);
            }
            ((void (*)(uint32_t))(uint32_t)0x00372800u)(r5);
            ((void (*)(uint32_t))(uint32_t)0x0036E434u)(r4);
            return r5;
        }
    }
}
((void (*)(uint32_t))(uint32_t)0x0036E434u)(r4);
return 0u;
}
