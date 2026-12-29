// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_003f45b8(void *arg0, int32_t arg1);
void *FUN_003577a8(void);
void FUN_0034497c(void *arg0, void *arg1);
extern "C" uint32_t Auto_003f0ab0(void* arg0) __asm__("Auto_003f0ab0");
extern "C" uint32_t Auto_003f0ab0(void* arg0) {
uint8_t *self = (uint8_t *)arg0;
uint8_t *p0 = *(uint8_t **)self;
*(uint8_t *)(self + 12) = (p0 != (uint8_t *)0) ? (uint8_t)1 : (uint8_t)0;
for (;;) {
    p0 = *(uint8_t **)self;
    if (p0 == (uint8_t *)0) {
        return 2;
    }
    int32_t status = FUN_003f45b8((void *)p0, *(int32_t *)(self + 4));
    if (status == 0) {
        return 0;
    }
    if (status == 1) {
        uint8_t *f8 = *(uint8_t **)(self + 8);
        p0 = *(uint8_t **)self;
        if (f8 != (uint8_t *)0) {
            if (p0 != (uint8_t *)0) {
                uint8_t *saved = *(uint8_t **)(p0 + 0x14);
                uint8_t *vptr = *(uint8_t **)p0;
                ((void (*)(void *))(*(void **)(vptr + 4)))((void *)p0);
                if (saved != (uint8_t *)0) {
                    void *ctx = FUN_003577a8();
                    FUN_0034497c(ctx, (void *)saved);
                }
            }
            *(uint8_t **)(self + 8) = (uint8_t *)0;
            *(uint8_t **)self = f8;
            return 0;
        } else {
            uint8_t *next = *(uint8_t **)(p0 + 4);
            if (p0 != (uint8_t *)0) {
                uint8_t *saved = *(uint8_t **)(p0 + 0x14);
                uint8_t *vptr = *(uint8_t **)p0;
                ((void (*)(void *))(*(void **)(vptr + 4)))((void *)p0);
                if (saved != (uint8_t *)0) {
                    void *ctx = FUN_003577a8();
                    FUN_0034497c(ctx, (void *)saved);
                }
            }
            if (next == (uint8_t *)0) {
                *(uint8_t **)self = next;
                return 1;
            }
            *(uint8_t **)self = next;
            return 0;
        }
    }
    if (status == 0x21) {
        continue;
    }
    return 0;
}
}
