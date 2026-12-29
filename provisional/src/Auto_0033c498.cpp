// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_0033c498(uint32_t* arg0, void* arg1, uint32_t arg2, uint32_t arg3, float arg4, uint32_t arg5, float arg6) __asm__("Auto_0033c498");
extern "C" void Auto_0033c498(uint32_t* arg0, void* arg1, uint32_t arg2, uint32_t arg3, float arg4, uint32_t arg5, float arg6) {
uint32_t acc[2];
uint32_t tmp[2];
uint32_t res[2];
((void (*)(uint32_t *))(uintptr_t)0x00341CD4u)(acc);
((void (*)(uint32_t *))(uintptr_t)0x00341CD4u)(tmp);
if (((uint8_t *)arg1)[0x11] != 0u) {
    uint8_t *vt = *(uint8_t **)arg1;
    ((void (*)(uint32_t *, void *, uint32_t, uint32_t))(uintptr_t)(*(uintptr_t *)(vt + 0x1Cu)))(res, arg1, arg5, 0u);
    tmp[0] |= res[0];
    tmp[1] |= res[1];
} else {
    tmp[0] |= 0x400u;
}
acc[0] |= tmp[0];
acc[1] |= tmp[1];
if (((int (*)(uint32_t *))(uintptr_t)0x00497AD4u)(acc) != 0) {
    ((void (*)(uint32_t *))(uintptr_t)0x00341CD4u)(tmp);
    if (((uint8_t *)arg1)[0x11] != 0u) {
        uint8_t *vt = *(uint8_t **)arg1;
        ((void (*)(uint32_t *, void *, uint32_t, uint32_t, float, float))(uintptr_t)(*(uintptr_t *)(vt + 0x14u)))(res, arg1, arg2, arg3, arg4, arg6);
        tmp[0] |= res[0];
        tmp[1] |= res[1];
    } else {
        tmp[0] |= 0x400u;
    }
    acc[0] |= tmp[0];
    acc[1] |= tmp[1];
}
((uint32_t *)arg0)[0] = acc[0];
((uint32_t *)arg0)[1] = acc[1];
}
