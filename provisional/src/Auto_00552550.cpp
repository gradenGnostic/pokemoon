// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void *FUN_00232050(void);
int32_t FUN_001e12d4(void *arg0, void *arg1);
void FUN_00551194(void *arg0, void *arg1);
void *FUN_00240c90(void *arg0, void *arg1);
void FUN_0017e9e8(void *arg0);
void FUN_001b9e24(void *arg0, void *arg1);
extern "C" void Auto_00552550(void* arg0) __asm__("Auto_00552550");
extern "C" void Auto_00552550(void* arg0) {
uint8_t *self = (uint8_t *)arg0;
uint32_t stack_words[16];
void *tmp = FUN_00232050();
int32_t ok = FUN_001e12d4(*(void **)((uint8_t *)tmp + 0x10), *(void **)(self + 0x68));
if (ok == 0) {
    stack_words[3] = *(uint32_t *)(uintptr_t)0x005526ACu;
    void *r = FUN_00240c90((void *)stack_words, (void *)&stack_words[3]);
    FUN_00551194(arg0, r);
    return;
}
if (*(uint8_t *)(self + 0x90) != 2u) {
    stack_words[0] = *(uint32_t *)(self + 0xB8);
    stack_words[1] = *(uint32_t *)(self + 0xBC);
    stack_words[2] = *(uint32_t *)(self + 0xC0);
    FUN_00551194(arg0, (void *)stack_words);
    return;
}
{
    uint8_t *start = *(uint8_t **)(self + 0x110);
    uint8_t *end = *(uint8_t **)(self + 0x114);
    uint8_t *p = start;
    while (p != end) {
        p += 0x18;
    }
    if (start == end) {
        uint32_t pair0 = *(uint32_t *)(self + 0xF8);
        uint32_t pair1 = *(uint32_t *)(self + 0xFC);
        *(uint32_t *)(self + 0x290) = pair0;
        *(uint32_t *)(self + 0x294) = pair1;
        FUN_0017e9e8((void *)stack_words);
        stack_words[12] = (uint32_t)(uintptr_t)(self + 0x280);
        stack_words[13] = *(uint32_t *)(uintptr_t)(*(uint32_t *)(uintptr_t)0x005526B0u);
        {
            void *obj = (void *)stack_words;
            void *(*vfunc)(void *, void *, void *, uint32_t) = *(void *(**)(void *, void *, void *, uint32_t))((uint8_t *)(*(void **)obj) + 0x18);
            void *res = vfunc(obj, (void *)&stack_words[12], (void *)&stack_words[13], 1u);
            *(uint32_t *)(self + 0x3D8) = (uint32_t)(uintptr_t)res;
        }
        {
            uint32_t p0 = *(uint32_t *)(self + 0x290);
            uint32_t p1 = *(uint32_t *)(self + 0x294);
            stack_words[0] = p0;
            stack_words[1] = p1;
            void *obj2 = *(void **)(self + 0x3EC);
            void *vt = *(void **)obj2;
            void (*vfunc2)(void *, void *, uint32_t, void *) = *(void (**)(void *, void *, uint32_t, void *))((uint8_t *)vt + 0x0C);
            vfunc2(obj2, (void *)(self + 0x280), 0u, (void *)vfunc2);
        }
        stack_words[11] = *(uint32_t *)(uintptr_t)0x005526B4u;
        {
            void *r2 = FUN_00240c90((void *)&stack_words[8], (void *)&stack_words[11]);
            FUN_00551194(arg0, r2);
        }
    }
}
{
    uint32_t *src = (uint32_t *)(uintptr_t)(*(uint32_t *)(uintptr_t)0x005526B8u);
    uint32_t sv0 = src[0];
    uint32_t sv1 = src[1];
    stack_words[4] = *(uint32_t *)(uintptr_t)0x005526C0u;
    stack_words[5] = sv0;
    stack_words[6] = sv1;
    stack_words[7] = (uint32_t)(uintptr_t)0x005526BCu;
    FUN_001b9e24(arg0, (void *)&stack_words[4]);
}
return;
}
