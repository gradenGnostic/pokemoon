// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00242098(void*);
void FUN_002298b0(void*, void*);
void *FUN_0047b5b4(void*);
void FUN_0019d4d0(void*, void*);
void FUN_001b9e24(void*, void*);
extern uintptr_t g_229fd4;
extern uint8_t g_229fd8_label[];
extern uintptr_t g_229fdc;
extern "C" void Auto_00229ee0(void* arg0) __asm__("Auto_00229ee0");
extern "C" void Auto_00229ee0(void* arg0) {
void *p = *(void **)((uint8_t *)arg0 + 0x310);
if (p != 0) {
    uint32_t *ref = (uint32_t *)((uint8_t *)p + 4);
    uint32_t v = *ref - 1;
    *ref = v;
    if (v == 0) {
        if (*(uint8_t *)((uint8_t *)p + 8) == 0) {
            *(uint8_t *)((uint8_t *)p + 8) = 1;
            (*(void (**)(void *))((uint8_t *)*(void **)p + 4))(p);
        }
    }
    *(void **)((uint8_t *)arg0 + 0x310) = 0;
}
if (*(uint8_t *)((uint8_t *)arg0 + 0x90) != 2) {
    void *q = *(void **)((uint8_t *)arg0 + 0x314);
    if (q != 0) {
        FUN_00242098(q);
        *(void **)((uint8_t *)arg0 + 0x314) = 0;
    }
    {
        uint32_t tmp[3];
        tmp[0] = *(uint32_t *)((uint8_t *)arg0 + 0xB8);
        tmp[1] = *(uint32_t *)((uint8_t *)arg0 + 0xBC);
        tmp[2] = *(uint32_t *)((uint8_t *)arg0 + 0xC0);
        FUN_002298b0(arg0, (void *)tmp);
    }
    return;
}
{
    void *r190 = *(void **)((uint8_t *)arg0 + 0x190);
    void *q2 = *(void **)((uint8_t *)arg0 + 0x314);
    *(void **)((uint8_t *)*(void **)((uint8_t *)r190 + 0x78) + 0x28) = q2;
}
{
    void *r190b = *(void **)((uint8_t *)arg0 + 0x190);
    void *ret = FUN_0047b5b4(r190b);
    void *x = *(void **)((uint8_t *)*(void **)((uint8_t *)arg0 + 0x190) + 0x78);
    FUN_0019d4d0(ret, x);
}
{
    uint32_t *pconst = (uint32_t *)g_229fd4;
    uintptr_t stackbuf[4];
    stackbuf[0] = (uintptr_t)g_229fdc;
    stackbuf[1] = (uintptr_t)pconst[0];
    stackbuf[2] = (uintptr_t)pconst[1];
    stackbuf[3] = (uintptr_t)g_229fd8_label;
    FUN_001b9e24(arg0, (void *)stackbuf);
}
}
