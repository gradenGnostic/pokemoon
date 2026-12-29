// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_00489e54(void *arg0);
uint32_t FUN_002b8314(uint32_t arg0, uint32_t arg1);
void FUN_002b91d0(void *arg0);
void FUN_002b9168(void *arg0);
void *FUN_002baf8c(void);
void FUN_002bb0b8(void *arg0, void *arg1);
extern "C" void Auto_002c291c(void* arg0, uint32_t arg1, uint32_t arg2) __asm__("Auto_002c291c");
extern "C" void Auto_002c291c(void* arg0, uint32_t arg1, uint32_t arg2) {
uint8_t *base = *(uint8_t **)((uint8_t *)arg0 + 0x0C);
uint8_t *obj = *(uint8_t **)(base + 0x1A8);
if (obj == 0) {
    return;
}
int32_t count = *(int32_t *)(obj + 8);
int32_t found = 0;
if (count <= 0) {
    return;
}
for (int32_t i = 0; i < count; i++) {
    uint32_t block = (uint32_t)i * 48u;
    for (int32_t j = 0; j < 2; j++) {
        uint8_t *curBase = *(uint8_t **)((uint8_t *)arg0 + 0x0C);
        uint8_t *entry = curBase + block + (uint32_t)j * 24u;
        uint8_t flag = *(entry + 0x11);
        if (flag == 0 || flag == 3) {
            continue;
        }
        uint32_t sb = *(uint32_t *)entry;
        uint8_t *obj2 = *(uint8_t **)(curBase + 0x1A8);
        uint32_t t1 = FUN_00489e54(obj2);
        uint32_t v2 = *(uint32_t *)(entry + 4);
        uint32_t total = FUN_002b8314(v2, t1) + sb;
        if (arg1 <= total) {
            if (sb <= arg2) {
                found = 1;
                break;
            }
        }
    }
}
if (found == 0) {
    return;
}
base = *(uint8_t **)((uint8_t *)arg0 + 0x0C);
{
    void (*cb)(void *, uint32_t, void *) = *(void (**)(void *, uint32_t, void *))(base + 0x1A0);
    if (cb != 0) {
        void *ctx = *(void **)(base + 0x1A4);
        cb(base, 3u, ctx);
        base = *(uint8_t **)((uint8_t *)arg0 + 0x0C);
        *(void (**)(void *, uint32_t, void *))(base + 0x1A0) = 0;
    }
}
{
    uint8_t *base2 = *(uint8_t **)((uint8_t *)arg0 + 0x0C);
    uint8_t *obj3 = *(uint8_t **)(base2 + 0x1A8);
    if (obj3 == 0) {
        return;
    }
    FUN_002b91d0(obj3);
    obj3 = *(uint8_t **)(base2 + 0x1A8);
    FUN_002b9168(obj3);
    {
        void (*cb2)(void *, uint32_t, void *) = *(void (**)(void *, uint32_t, void *))(base2 + 0x1A0);
        *(void **)(base2 + 0x1A8) = 0;
        *(base2 + 0x138) = 0;
        *(base2 + 0x139) = 0;
        if (cb2 != 0) {
            void *ctx2 = *(void **)(base2 + 0x1A4);
            cb2(base2, 0u, ctx2);
        }
    }
    if (*(base2 + 0x13A) != 0) {
        *(base2 + 0x13A) = 0;
        void *r = FUN_002baf8c();
        FUN_002bb0b8(r, base2);
    }
}
}
