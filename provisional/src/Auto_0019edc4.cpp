// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_0019edc4(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3, uint32_t* arg4) __asm__("Auto_0019edc4");
extern "C" uint32_t Auto_0019edc4(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3, uint32_t* arg4) {
typedef void (*VFn)(void*);
uint8_t *ctx = (uint8_t *)((void *(*)(void))(uintptr_t)0x00232050U)();
uint8_t *base = ctx ? *(uint8_t **)(ctx + 0x0C) : (uint8_t *)0;
void *r5 = (void *)(base + 0x50);
(*(VFn **)r5)[2](r5);
if (((int32_t (*)(void *))(uintptr_t)0x0017C144U)(arg1) != 0) {
    uint8_t *p = *(uint8_t **)((uint8_t *)arg0 + 0x20);
    *(uint32_t *)((uint8_t *)arg1 + 0x58) = *(uint32_t *)(p + 0x20);
    *(uint32_t *)((uint8_t *)arg1 + 0x5C) = *(uint32_t *)(p + 0x24);
    void *obj = ((void *(*)(uint32_t))(uintptr_t)0x0017A570U)(0x128U);
    void *r4obj = (void *)0;
    if (obj) {
        uint32_t saved_f = *(uint32_t *)((uint8_t *)arg1 + 0x44);
        uint32_t tmpbuf[2];
        uint8_t *r0p = (uint8_t *)((void *(*)(void *, uint32_t, void *))(uintptr_t)0x001B9E64U)(obj, 2U, (void *)tmpbuf);
        *(uint32_t *)r0p = *(uint32_t *)(uintptr_t)0x0019EF34U;
        r0p = r0p + 0x80;
        r0p = (uint8_t *)((void *(*)(void *, uint32_t))(uintptr_t)0x001E82F0U)((void *)r0p, 0U);
        r0p = (uint8_t *)((void *(*)(void *))(uintptr_t)0x001C9220U)((void *)(r0p + 0x78));
        r4obj = (void *)r0p;
        *(uint32_t *)r4obj = *(uint32_t *)(uintptr_t)0x0019EF38U;
        void *t = ((void *(*)(void))(uintptr_t)0x002348B8U)();
        ((void (*)(void *, void *, uint32_t))(uintptr_t)0x0023448CU)(r4obj, t, 0U);
        uint8_t *r0b = (uint8_t *)((void *(*)(void *))(uintptr_t)0x00240CB0U)((void *)((uint8_t *)r4obj + 0x20));
        *(uint32_t *)(r0b - 0xB0) = saved_f;
        uint32_t lit2 = *(uint32_t *)(uintptr_t)0x0019EF3CU;
        uint32_t lit3 = *(uint32_t *)(uintptr_t)0x0019EF40U;
        *(uint32_t *)(r0b - 0xA0) = (uint32_t)(uintptr_t)arg4;
        *(uint32_t *)(r0b - 0xA4) = arg3;
        *(uint32_t *)(r0b - 0xAC) = (uint32_t)(uintptr_t)arg0;
        *(uint32_t *)(r0b - 0xA8) = arg2;
        r4obj = (void *)(r0b - 0x118);
        *arg4 = 0U;
        uint32_t stack_words[4];
        uint8_t *src = (uint8_t *)(uintptr_t)lit2 - 0x3B8;
        stack_words[0] = lit3;
        stack_words[1] = *(uint32_t *)(src + 0);
        stack_words[2] = *(uint32_t *)(src + 4);
        stack_words[3] = lit2;
        ((void (*)(void *, void *))(uintptr_t)0x001B9E24U)(r4obj, (void *)stack_words);
    }
    uint8_t *ctx2 = (uint8_t *)((void *(*)(void))(uintptr_t)0x00232050U)();
    void *sl2 = ctx2 ? *(void **)(ctx2 + 0x0C) : (void *)0;
    ((void (*)(void *, void *, uint32_t))(uintptr_t)0x00247BCCU)(sl2, r4obj, 0U);
    (*(VFn **)r5)[3](r5);
    return 1U;
}
(*(VFn **)r5)[3](r5);
return 0U;
}
