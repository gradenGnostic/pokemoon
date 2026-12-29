// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" int32_t Auto_0022b74c(void* arg0, void* arg1, int32_t arg2, int32_t arg3, uint32_t arg4) __asm__("Auto_0022b74c");
extern "C" int32_t Auto_0022b74c(void* arg0, void* arg1, int32_t arg2, int32_t arg3, uint32_t arg4) {
uint8_t local[0x40];
((void (*)(void *))(uintptr_t)0x002389C4u)(local);
uintptr_t tmp = (uintptr_t)((void *(*)(void))(uintptr_t)0x00232050u)();
if (tmp != 0u) {
    tmp = *(const uintptr_t *)(tmp + 0xCu);
}
void *obj = (void *)(tmp + 0x50u);
uintptr_t vtbl = *(const uintptr_t *)(uintptr_t)obj;
((void (*)(void *))(uintptr_t)*(const uintptr_t *)(vtbl + 8u))(obj);
((void (*)(void *, uint32_t, uint32_t))(uintptr_t)0x00242D9Cu)(local, (uint32_t)*(const uint16_t *)((const uint8_t *)arg0 + 0x20u), 1u);
int32_t ok = ((int32_t (*)(void *, void *))(uintptr_t)0x0024310Cu)(local, arg1);
if (ok != 0) {
    ((void (*)(void *, uint32_t))(uintptr_t)0x00242D80u)(local, 4u);
    ((void (*)(void *, int32_t))(uintptr_t)0x0022F3C0u)(local, arg2);
    ((void (*)(void *, int32_t))(uintptr_t)0x001CA2ACu)(local, arg3);
    if (arg1 != 0) {
        ((void (*)(void *, uint32_t))(uintptr_t)0x001E8150u)(arg1, arg4);
    }
    uint32_t *gptr = *(uint32_t **)(uintptr_t)0x0022B8B8u;
    uint32_t gval = *(const uint32_t *)(uintptr_t)0x0022B8B4u;
    *(uint32_t *)((uint8_t *)gptr + 0xCu) = gval;
    if ((*(const uint8_t *)((const uint8_t *)arg0 + 0x34u) != 0u) &&
        (((int32_t (*)(void *, uint32_t))(uintptr_t)0x004843BCu)(arg0, 0x10u) != 0)) {
        uintptr_t vtbl2 = *(const uintptr_t *)(uintptr_t)obj;
        ((void (*)(void *))(uintptr_t)*(const uintptr_t *)(vtbl2 + 0xCu))(obj);
        int32_t res = ((int32_t (*)(void *, void *, void *))(uintptr_t)0x001A0ECCu)(arg0, arg1, local);
        ((void (*)(void *))(uintptr_t)0x00238B34u)(local);
        return res;
    }
    int32_t res = ((int32_t (*)(void *, void *, void *))(uintptr_t)0x001A0ECCu)(arg0, arg1, local);
    uintptr_t vtbl3 = *(const uintptr_t *)(uintptr_t)obj;
    ((void (*)(void *))(uintptr_t)*(const uintptr_t *)(vtbl3 + 0xCu))(obj);
    ((void (*)(void *))(uintptr_t)0x00238B34u)(local);
    return res;
}
uintptr_t vtbl_fail = *(const uintptr_t *)(uintptr_t)obj;
((void (*)(void *))(uintptr_t)*(const uintptr_t *)(vtbl_fail + 0xCu))(obj);
((void (*)(void *))(uintptr_t)0x00238B34u)(local);
return 0;
}
