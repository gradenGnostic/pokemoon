// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_00483fb0(void *arg0);
void FUN_002389c4(void *arg0);
void FUN_00210660(void *arg0, uint32_t arg1);
void *FUN_002388ec(void *arg0);
void FUN_00591a20(void *arg0, uint32_t arg1, uint32_t arg2);
void FUN_00238b34(void *arg0);
void FUN_00190d74(void *arg0);
uint32_t FUN_001d1e58(void *arg0);
extern "C" void Auto_003d4614(void* arg0, void* arg1) __asm__("Auto_003d4614");
extern "C" void Auto_003d4614(void* arg0, void* arg1) {
uint8_t *self = (uint8_t *)arg0;
uint8_t *in = (uint8_t *)arg1;
self[0x15] = 0;
*(uint32_t *)(self + 0x18) = 0;
if (in[0x10] == 4) {
    for (uint32_t i = 0; i < 4; i++) {
        void *obj = *(void **)(self + 4 + i * 4);
        if (obj != 0) {
            uint8_t *vt = *(uint8_t **)obj;
            ((void (*)(void *))(*(uintptr_t *)(vt + 0x10)))(obj);
        }
    }
} else {
    uint32_t tmp40[3];
    tmp40[0] = *(uint32_t *)(in + 0x38);
    tmp40[1] = *(uint32_t *)(in + 0x3C);
    tmp40[2] = *(uint32_t *)(in + 0x40);
    if (FUN_00483fb0((void *)tmp40) == 0) {
        for (uint32_t i = 0; i < 4; i++) {
            void *obj = *(void **)(self + 4 + i * 4);
            if (obj != 0) {
                uint32_t v = FUN_001d1e58((void *)tmp40);
                uint8_t *vt = *(uint8_t **)obj;
                ((void (*)(void *, void *, uint32_t))(*(uintptr_t *)(vt + 0x0C)))(obj, (void *)tmp40, v);
            }
        }
    } else {
        uint32_t local4c[3];
        uint8_t tmp0[64];
        local4c[0] = 0;
        local4c[1] = 0;
        local4c[2] = 0;
        uint32_t val20 = *(uint32_t *)(self + 0x20);
        FUN_002389c4((void *)tmp0);
        FUN_00210660((void *)tmp0, val20);
        uint8_t *a = (uint8_t *)FUN_002388ec((void *)tmp0);
        uint8_t *b = (uint8_t *)FUN_002388ec((void *)tmp0);
        uint8_t *c = (uint8_t *)FUN_002388ec((void *)tmp0);
        uint32_t a0 = *(uint32_t *)(a + 0x0C);
        uint32_t a1 = *(uint32_t *)(a + 0x18);
        uint32_t c0 = *(uint32_t *)(c + 0x0C);
        uint32_t c1 = *(uint32_t *)(c + 0x18);
        uint32_t b0 = *(uint32_t *)(b + 0x10);
        FUN_00591a20((void *)local4c, c1 + c0 + 4, a0 + a1 + b0);
        FUN_00238b34((void *)tmp0);
        for (uint32_t i = 0; i < 4; i++) {
            void *obj = *(void **)(self + 4 + i * 4);
            if (obj != 0) {
                uint8_t *vt = *(uint8_t **)obj;
                ((void (*)(void *, void *))(*(uintptr_t *)(vt + 0x00)))(obj, (void *)local4c);
            }
        }
        FUN_00190d74((void *)(uintptr_t)local4c[0]);
    }
}
}
