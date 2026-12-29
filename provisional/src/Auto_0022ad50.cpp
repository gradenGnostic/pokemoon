// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" int32_t Auto_0022ad50(void* arg0, void* arg1, void* arg2, int32_t arg3, int32_t arg4) __asm__("Auto_0022ad50");
extern "C" int32_t Auto_0022ad50(void* arg0, void* arg1, void* arg2, int32_t arg3, int32_t arg4) {
uint8_t spbuf[64];
void *p0 = ((void *(*)(void *))(uintptr_t)0x002389C4u)(spbuf);
void *p = ((void *(*)(void *))(uintptr_t)0x00232050u)(p0);
if (p != 0) {
    p = *(void **)((uint8_t *)p + 0x0c);
}
void *r4obj = (void *)((uint8_t *)p + 0x50);
uintptr_t vt = *(uintptr_t *)r4obj;
((void (*)(void *))(*(uintptr_t *)(vt + 8)))(r4obj);
uint16_t h = *(uint16_t *)((uint8_t *)arg0 + 0x20);
((void (*)(void *, uint32_t, uint32_t))(uintptr_t)0x00242D9Cu)(spbuf, (uint32_t)h, 1u);
int32_t ok = ((int32_t (*)(void *, void *))(uintptr_t)0x0024310Cu)(spbuf, arg1);
if (ok == 0) {
    uintptr_t vt0 = *(uintptr_t *)r4obj;
    ((void (*)(void *))(*(uintptr_t *)(vt0 + 0x0c)))(r4obj);
    ((void (*)(void *))(uintptr_t)0x00238B34u)(spbuf);
    return 0;
}
((void (*)(void *, uint32_t))(uintptr_t)0x00242D80u)(spbuf, 0x13u);
((void (*)(void *, void *, uint32_t))(uintptr_t)0x002343FCu)(spbuf, arg2, 4u);
((void (*)(void *, int32_t))(uintptr_t)0x0018F6E8u)(spbuf, arg3);
((void (*)(void *, int32_t))(uintptr_t)0x0018F6E8u)(spbuf, arg4);
uintptr_t lit_val = *(uintptr_t *)((uintptr_t)0x0022AEB0u);
uintptr_t *lit_ptr = *(uintptr_t **)((uintptr_t)0x0022AEB4u);
*(uintptr_t *)((uint8_t *)lit_ptr + 0x48) = lit_val;
if ((*(uint8_t *)((uint8_t *)arg0 + 0x34) != 0) && (((int32_t (*)(void *, uint32_t))(uintptr_t)0x004843BCu)(arg0, 0x10u) != 0)) {
    uintptr_t vt1 = *(uintptr_t *)r4obj;
    ((void (*)(void *))(*(uintptr_t *)(vt1 + 0x0c)))(r4obj);
    int32_t res = ((int32_t (*)(void *, void *, void *))(uintptr_t)0x001A0ECCu)(arg0, arg1, spbuf);
    ((void (*)(void *))(uintptr_t)0x00238B34u)(spbuf);
    return res;
}
int32_t res = ((int32_t (*)(void *, void *, void *))(uintptr_t)0x001A0ECCu)(arg0, arg1, spbuf);
uintptr_t vt2 = *(uintptr_t *)r4obj;
((void (*)(void *))(*(uintptr_t *)(vt2 + 0x0c)))(r4obj);
((void (*)(void *))(uintptr_t)0x00238B34u)(spbuf);
return res;
}
