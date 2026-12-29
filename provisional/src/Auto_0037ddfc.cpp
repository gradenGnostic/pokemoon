// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void *FUN_0010f2ac(void *arg0, uint32_t arg1);
int32_t FUN_0010f324(void *arg0);
void FUN_0010f32c(void *arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, float arg4, float arg5, float arg6);
extern "C" uint32_t Auto_0037ddfc(void* arg0, void* arg1) __asm__("Auto_0037ddfc");
extern "C" uint32_t Auto_0037ddfc(void* arg0, void* arg1) {
uint8_t *p0 = (uint8_t *)arg0;
uint8_t *p1 = (uint8_t *)arg1;
uint32_t v14 = *(uint32_t *)(p1 + 0x14);
union { uint32_t u; float f; } s17, s16, s18;
s17.u = *(uint32_t *)(p1 + 0x10);
s16.u = *(uint32_t *)(p1 + 0x18);
s18.u = *(uint32_t *)(p1 + 0x1c);
uint32_t v4 = *(uint32_t *)(p1 + 0x04);
uint32_t v8 = *(uint32_t *)(p1 + 0x08);
uint32_t vc = *(uint32_t *)(p1 + 0x0c);
uint32_t v7 = (v14 != 0) ? 1u : 0u;

uint8_t *chain = *(uint8_t **)(p0 + 0x44);
chain = *(uint8_t **)(chain + 0x94);
chain = *(uint8_t **)(chain + 0x2c);
void *obj = *(void **)(chain + 0xe8);

void *r4 = FUN_0010f2ac(obj, v4);
if (FUN_0010f324(r4) == 0) {
    return 0;
}

uint8_t local[0x20] = {0};
FUN_0010f32c(local, v8, vc, v7, s17.f, s16.f, s18.f);

if (r4 != 0) {
    uint8_t *vptr = *(uint8_t **)local;
    int32_t (*fn8)(void *, void *) = *(int32_t (**)(void *, void *))(vptr + 8);
    if (fn8(local, r4) != 0) {
        void (*fn10)(void *, void *) = *(void (**)(void *, void *))(vptr + 0x10);
        fn10(local, r4);
    }
}
return 1;
}
