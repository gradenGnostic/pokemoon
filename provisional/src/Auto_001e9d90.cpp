// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t *FUN_001e9d90_ga;
extern uint8_t *FUN_001e9d90_gb;
extern int32_t FUN_00282a5c(int32_t *out, int32_t handle, void *data, uint32_t size, uint32_t flags, void *desc, uint32_t descLen);
extern int32_t FUN_00285de0(int32_t *out, int32_t handle, void *data, uint32_t size, uint32_t flags, void *desc, uint32_t descLen);
extern int32_t FUN_00283544(int32_t err);
extern "C" int32_t Auto_001e9d90(void* arg0, void* arg1, uint32_t arg2, uint32_t* arg3, int32_t* arg4, uint32_t arg5) __asm__("Auto_001e9d90");
extern "C" int32_t Auto_001e9d90(void* arg0, void* arg1, uint32_t arg2, uint32_t* arg3, int32_t* arg4, uint32_t arg5) {
*(uint32_t *)(FUN_001e9d90_ga + 0x0C) = *(uint32_t *)(FUN_001e9d90_ga + 0x0C) + 1u;
uint8_t desc[8] = {8u, 2u, 0u, 0u, 0u, 0u, 0u, 0u};
uint32_t callFlags = (((uint32_t)arg5 & 1u) != 0u) ? 4u : 0u;
int32_t out = 0;
int32_t handle = *(int32_t *)((uint8_t *)arg0 + 8);
int32_t res;
if ((uint32_t)arg2 > 0x2000u) {
    res = FUN_00285de0(&out, handle, arg1, (uint32_t)arg2, callFlags, desc, 8u);
} else {
    res = FUN_00282a5c(&out, handle, arg1, (uint32_t)arg2, callFlags, desc, 8u);
}
int32_t val;
if (res < 0) {
    val = FUN_00283544(res);
} else {
    val = out;
}
int32_t status = 0;
if (val < 0) {
    if (val == -0x26) {
        void **vtbl = *(void ***)arg0;
        ((void (*)(void *))vtbl[5])(arg0);
        vtbl = *(void ***)arg0;
        ((void (*)(void *))vtbl[1])(arg0);
        status = 4;
    } else if (val == -8) {
        status = 4;
    } else if (val == -6) {
        status = 2;
    } else {
        status = 1;
    }
} else {
    *(uint32_t *)(FUN_001e9d90_ga + 0x08) = *(uint32_t *)(FUN_001e9d90_ga + 0x08) + 1u;
    if (arg3 != 0) {
        uint32_t v = *(uint32_t *)(desc + 4);
        v = ((v >> 24) & 0x000000FFu) | ((v >> 8) & 0x0000FF00u) | ((v << 8) & 0x00FF0000u) | ((v << 24) & 0xFF000000u);
        arg3[0] = v;
        uint16_t h = *(uint16_t *)(desc + 2);
        h = (uint16_t)(((uint32_t)h >> 8) | (((uint32_t)h << 8) & 0xFF00u));
        *(uint16_t *)((uint8_t *)arg3 + 4) = h;
    }
    if (arg4 != 0) {
        *arg4 = val;
    }
}
((void (*)(int32_t, void *, uint32_t, uint32_t *, int32_t *))(*(void **)(FUN_001e9d90_gb + 0x138)))(status, arg1, (uint32_t)arg2, arg3, arg4);
return status;
}
