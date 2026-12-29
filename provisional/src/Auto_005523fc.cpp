// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void *FUN_00232050(void);
extern "C" void *FUN_001e12d4(void *ctx10, void *field68);
extern "C" void FUN_001e1964(void *ctx10, void *field68, void *fieldC4);
extern "C" void FUN_002300b8(void *self);
extern "C" void *FUN_0017a570(uint32_t size);
extern "C" void *FUN_001b9c80(void *self, void *a80, void *obj);
extern "C" void *FUN_00240c90(void *out, const void *msg);
extern "C" void *FUN_00551194(void *self, void *msgObj);
extern uint32_t DAT_00552538;
extern uint8_t *DAT_0055253c;
extern void *DAT_00552540;
extern uint8_t DAT_00552544;
extern uint32_t DAT_00552548;
extern uint32_t DAT_0055254c;
extern "C" void* Auto_005523fc(void* arg0) __asm__("Auto_005523fc");
extern "C" void* Auto_005523fc(void* arg0) {
uint8_t *self = (uint8_t *)arg0;
uint32_t stackWords[12];
uint8_t *stack = (uint8_t *)stackWords;
void *ctx = FUN_00232050();
void *found = FUN_001e12d4(*(void **)((uint8_t *)ctx + 0x10), *(void **)(self + 0x68));
if (found == 0) {
    *(uint32_t *)(stack + 0x0) = DAT_00552548;
    void *msg = FUN_00240c90(stack + 0x20, stack + 0x0);
    return FUN_00551194(arg0, msg);
}
*(uint8_t *)(stack + 0xc) = 0;
*(uint32_t *)(stack + 0x8) = DAT_00552538;
*(uint32_t *)(stack + 0x10) = *(uint32_t *)(self + 0x130);
*(uint32_t *)(stack + 0x14) = *(uint32_t *)(self + 0x134);
{
    uint32_t diff = *(uint32_t *)(self + 0x3e4) - *(uint32_t *)(self + 0x3e0);
    *(uint16_t *)(stack + 0x18) = (uint16_t)((diff << 14) >> 16);
}
*(uint32_t *)(stack + 0x0) = *(uint32_t *)(self + 0x3f8);
{
    void *obj70 = *(void **)(self + 0x70);
    void *vt = *(void **)obj70;
    typedef void *(*VFn)(void *, void *, void *, void *, uint32_t);
    VFn vfn = (VFn)(*(void **)((uint8_t *)vt + 0x58));
    void *vres = vfn(obj70, self + 0x80, stack + 0x8, self + 0x110, *(uint32_t *)(stack + 0x0));
    if (vres == 0) {
        *(uint32_t *)(stack + 0x0) = DAT_0055254c;
        void *msg = FUN_00240c90(stack + 0x20, stack + 0x0);
        return FUN_00551194(arg0, msg);
    }
}
{
    void *ctx2 = FUN_00232050();
    FUN_001e1964(*(void **)((uint8_t *)ctx2 + 0x10), *(void **)(self + 0x68), *(void **)(self + 0xc4));
}
FUN_002300b8(arg0);
{
    void *newObj = FUN_0017a570(0x10);
    if (newObj != 0) {
        uint8_t *p = (uint8_t *)newObj;
        uint8_t *tbl = (uint8_t *)DAT_0055253c;
        *(void **)(p + 0x0) = DAT_00552540;
        *(uint32_t *)(p + 0x4) = *(uint32_t *)(tbl + 0x148);
        *(uint32_t *)(p + 0x8) = *(uint32_t *)(tbl + 0x14c);
        *(void **)(p + 0xc) = (void *)&DAT_00552544;
    }
    return FUN_001b9c80(arg0, self + 0x80, newObj);
}
}
