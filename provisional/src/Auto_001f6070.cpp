// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void *FUN_00245a60(void *arg0);
extern "C" void *FUN_00543010(void *arg0);
extern "C" void *FUN_00190a78(void *arg0, uint32_t arg1, void *arg2);
extern "C" void *FUN_001e12d4(void *arg0, uint32_t arg1);
extern "C" void *FUN_00240c90(void *arg0, void *arg1);
extern "C" void FUN_0017c1c0(void *arg0, uint32_t arg1, void *arg2, uint32_t arg3);
extern "C" void Auto_001f6070(void* arg0, uint32_t arg1) __asm__("Auto_001f6070");
extern "C" void Auto_001f6070(void* arg0, uint32_t arg1) {
uint8_t *self = (uint8_t *)arg0;
uint8_t *base = (uint8_t *)FUN_00245a60(arg0);
void *obj6 = (void *)(base + 0x50);
{
    void **vt = *(void ***)obj6;
    ((void (*)(void *))vt[2])(obj6);
}
void *arg2val = (void *)0;
{
    uint8_t *flagPtr = *(uint8_t **)(uintptr_t)0x001F61ACu;
    if (*flagPtr != 0) {
        void *p = *(void **)(uintptr_t)0x001F61B0u;
        arg2val = FUN_00543010(*(void **)p);
    }
}
void *lookup = FUN_00190a78(*(void **)(uintptr_t)0x001F61B4u, 3u, arg2val);
void *container = (void *)0;
if (lookup != (void *)0) {
    container = *(void **)((uint8_t *)lookup + 0x0c);
}
void *field10 = *(void **)((uint8_t *)container + 0x10);
void *found = FUN_001e12d4(field10, arg1);
if (found != (void *)0) {
    uint8_t kind = *(uint8_t *)((uint8_t *)found + 0x10);
    if (kind == 4u) {
        void **vt = *(void ***)obj6;
        ((void (*)(void *))vt[3])(obj6);
        return;
    } else {
        void *list = *(void **)(self + 0x3c);
        void *node = *(void **)list;
        while (node != list) {
            void *item = *(void **)((uint8_t *)node + 8);
            void **vtItem = *(void ***)item;
            ((void (*)(void *))vtItem[4])(item);
            node = *(void **)node;
        }
        void *obj48 = (void *)(self + 0x48);
        {
            void **vt48 = *(void ***)obj48;
            ((void (*)(void *))vt48[2])(obj48);
        }
        *(uint32_t *)(self + 0x70) = 0u;
        *(uint32_t *)(self + 0x74) = 0u;
        {
            void **vt48 = *(void ***)obj48;
            ((void (*)(void *))vt48[3])(obj48);
        }
        {
            uint8_t stackbuf[16];
            *(uint32_t *)((uint8_t *)stackbuf + 12) = *(uint32_t *)(uintptr_t)0x001F61B8u;
            void *tmp = FUN_00240c90((void *)stackbuf, (void *)((uint8_t *)stackbuf + 12));
            FUN_0017c1c0(found, 2u, tmp, 1u);
        }
    }
}
{
    void **vt = *(void ***)obj6;
    ((void (*)(void *))vt[3])(obj6);
}
}
