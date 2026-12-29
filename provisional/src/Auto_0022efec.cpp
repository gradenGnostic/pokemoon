// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void FUN_0053e594(void *a0, void *a1);
extern void *FUN_00240c90(void *a0, void *a1);
extern void *FUN_0047bed4(void *a0);
extern void FUN_00240ce4(void *a0, void *a1);
extern void *FUN_00236f28(void *a0);
extern void FUN_001fcab0(void *a0, void *a1);
extern void FUN_00236f84(void *a0);
extern void FUN_002343fc(void *a0, void *a1, uint32_t a2);
extern const uint32_t DAT_0022f104;
extern const uint32_t DAT_0022f108;
extern const uint32_t DAT_0022f10c;
extern const uint32_t DAT_0022f110;
extern "C" void Auto_0022efec(void* arg0, uint8_t* arg1, void* arg2, uint8_t* arg3) __asm__("Auto_0022efec");
extern "C" void Auto_0022efec(void* arg0, uint8_t* arg1, void* arg2, uint8_t* arg3) {
uint8_t lbuf[0x2c];
uint8_t *sp = lbuf;
FUN_0053e594((void *)arg1, (void *)sp);
uint16_t tag = *(uint16_t *)sp;
if (tag != 1u) {
    *(uint32_t *)(sp + 0x18) = DAT_0022f104;
    void *r4 = FUN_00240c90((void *)(sp + 0x0c), (void *)(sp + 0x18));
    uint8_t *base = *(uint8_t **)((uint8_t *)arg0 + 0x28);
    void *r0 = FUN_0047bed4((void *)(base + 0x2c));
    uint32_t w0 = *(uint32_t *)((uint8_t *)r4 + 0);
    uint32_t w1 = *(uint32_t *)((uint8_t *)r4 + 4);
    uint32_t w2 = *(uint32_t *)((uint8_t *)r4 + 8);
    *(uint32_t *)(sp + 0) = w0;
    *(uint32_t *)(sp + 4) = w1;
    *(uint32_t *)(sp + 8) = w2;
    FUN_00240ce4((void *)((uint8_t *)r0 + 0x20), (void *)sp);
    return;
}
{
    uint32_t lit108 = DAT_0022f108;
    *(uint32_t *)sp = lit108;
    sp[4] = 0;
    void *obj = FUN_00236f28((void *)(sp + 0x18));
    *(uint32_t *)((uint8_t *)obj - 0x18) = DAT_0022f10c;
    *(uint32_t *)((uint8_t *)obj - 0x10) = 0u;
    *(uint32_t *)((uint8_t *)obj - 0x0c) = 0u;
    *(uint32_t *)((uint8_t *)obj - 0x08) = 0u;
    *(uint32_t *)((uint8_t *)obj - 0x04) = 0u;
    *(uint32_t *)((uint8_t *)obj + 0x08) = 0u;
    FUN_001fcab0((void *)arg1, (void *)sp);
    if (*(uint8_t *)((uint8_t *)arg1 + 4) == 0) {
        uint8_t *vptr = *(uint8_t **)((uint8_t *)arg0);
        uintptr_t vfn_addr = *(uintptr_t *)(vptr + 0x5c);
        ((void (*)(void *, void *))vfn_addr)(arg0, (void *)sp);
        *(uint32_t *)(sp + 0x24) = DAT_0022f110;
        FUN_002343fc(arg2, (void *)(sp + 0x24), 4u);
    }
    *(uint32_t *)sp = lit108;
    FUN_00236f84((void *)(sp + 0x18));
    *arg3 = 1u;
}
}
