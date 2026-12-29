// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void *FUN_00357728(void);
uint32_t FUN_0040939c(void *, uint32_t, void *);
extern void *g_003e1c98;
extern "C" void Auto_003e1ba0(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_003e1ba0");
extern "C" void Auto_003e1ba0(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint8_t *base = (uint8_t *)arg0;
uint8_t *obj18;
void *spval;
uint8_t *obj64;
obj18 = *(uint8_t **)(base + 0x18);
if (obj18 == 0) return;
if (*(uint8_t *)(base + 0x26) != 0) return;
if (*(uint8_t *)(base + 0x27) != 0) return;
spval = g_003e1c98;
obj64 = *(uint8_t **)(base + 0x64);
if (obj64 != 0) {
    uint8_t *vt64 = *(uint8_t **)obj64;
    uint32_t (*fn4)(void *) = (uint32_t (*)(void *))(*(void **)(vt64 + 4));
    uint32_t v1 = fn4((void *)obj64);
    uint8_t *obj64b = *(uint8_t **)(base + 0x64);
    uint8_t *vt64b = *(uint8_t **)obj64b;
    uint32_t (*fn8)(void *) = (uint32_t (*)(void *))(*(void **)(vt64b + 8));
    uint32_t v2 = fn8((void *)obj64b);
    if (!((arg1 >= v2) && (v1 >= arg1))) {
        if (arg2 == 0) return;
        {
            uint8_t *obj18a = *(uint8_t **)(base + 0x18);
            uint8_t *vt18a = *(uint8_t **)obj18a;
            void (*fnc)(void *, void *, uint32_t) = (void (*)(void *, void *, uint32_t))(*(void **)(vt18a + 0xC));
            void *tmp = spval;
            fnc((void *)obj18a, &tmp, 0U);
        }
        return;
    }
}
{
    uint8_t *obj18b = *(uint8_t **)(base + 0x18);
    uint8_t *vt18b = *(uint8_t **)obj18b;
    void (*fn4v)(void *, uint32_t) = (void (*)(void *, uint32_t))(*(void **)(vt18b + 4));
    fn4v((void *)obj18b, 0x3CU);
}
*(uint32_t *)(base + 0x20) = arg1;
{
    void *ctx = FUN_00357728();
    uint32_t ok = FUN_0040939c(ctx, arg1, *(void **)(base + 0x1C));
    if (ok == 0) {
        uint8_t *obj18c = *(uint8_t **)(base + 0x18);
        uint8_t *vt18c = *(uint8_t **)obj18c;
        void (*fnc)(void *, void *, uint32_t) = (void (*)(void *, void *, uint32_t))(*(void **)(vt18c + 0xC));
        void *tmp = spval;
        fnc((void *)obj18c, &tmp, 0U);
    }
}
*(uint8_t *)(base + 0x27) = 1;
}
