// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
float FUN_00152aa8(int32_t, int32_t, int32_t, int32_t);
void FUN_001082c4(void *, uint32_t);
uint8_t g_00155454;
uint8_t *g_00155458;
void *g_0015545c;
void *g_00155460;
float g_00155464;
extern "C" float Auto_0015539c(int32_t arg0, int32_t arg1, int32_t arg2, int32_t arg3) __asm__("Auto_0015539c");
extern "C" float Auto_0015539c(int32_t arg0, int32_t arg1, int32_t arg2, int32_t arg3) {
float t = FUN_00152aa8(arg0, arg1, arg2, arg3);
if (g_00155454 == 0) {
    if (*g_00155458 != 0) {
        FUN_001082c4(g_0015545c, 0);
        *g_00155458 = 0;
    }
}
int32_t dx = arg2 - arg0;
int32_t cx = arg0 - dx;
if (cx < 0) {
    cx = 0;
} else {
    int32_t lim = *(int32_t *)((uint8_t *)g_00155460 + 0x54);
    if (lim < cx) {
        cx = lim;
    }
}
int32_t dy = arg3 - arg1;
int32_t cy = arg1 - dy;
if (cy < 0) {
    cy = 0;
} else {
    int32_t lim2 = *(int32_t *)((uint8_t *)g_00155460 + 0x58);
    if (lim2 < cy) {
        cy = lim2;
    }
}
float u = FUN_00152aa8(arg0, arg1, cx, cy);
return u + t - g_00155464;
}
