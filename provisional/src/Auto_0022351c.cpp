// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void *FUN_00232050(void);
int32_t FUN_001e12d4(void *ctx10, uint32_t arg);
void FUN_0017c760(void *p);
void *FUN_00236f28(void *p);
void FUN_002370ac(void *dst, void *src);
int32_t FUN_001e1964(void *ctx10, uint32_t a, uint32_t b);
void FUN_002300b8(void *self);
void *FUN_0017a570(uint32_t size);
void FUN_001b9c80(void *self, void *a, void *obj);
void FUN_00236f84(void *p);
void *FUN_00240c90(void *dst, const void *src);
void FUN_002232e8(void *self, void *p);
extern uint32_t DAT_00223690;
extern uint32_t DAT_00223694;
extern uint32_t DAT_00223698;
extern uint32_t DAT_0022369c;
extern uint32_t DAT_002236a0;
extern uint32_t DAT_002236a4;
extern uint32_t DAT_002236a8;
extern "C" void Auto_0022351c(void* arg0) __asm__("Auto_0022351c");
extern "C" void Auto_0022351c(void* arg0) {
uint8_t *self = (uint8_t *)arg0;
uint8_t st[0x24];
void *ctx = FUN_00232050();
uint32_t v6c = *(uint32_t *)(self + 0x6c);
void *ctx10 = *(void **)((uint8_t *)ctx + 0x10);
if (FUN_001e12d4(ctx10, v6c) == 0) {
    *(uint32_t *)(st + 0x1c) = DAT_00223698;
    void *tmp = FUN_00240c90(st + 0x10, st + 0x1c);
    FUN_002232e8(self, tmp);
    return;
}
FUN_0017c760(self + 0x90);
uint32_t r5val = DAT_00223690;
*(uint32_t *)(st + 0x00) = r5val;
st[0x04] = 0;
void *local = FUN_00236f28(st + 0x08);
*(uint32_t *)((uint8_t *)local - 8) = DAT_00223694;
if (self[0x160] == 0) {
    FUN_002370ac(st + 0x08, self + 0x7c);
}
void *obj70 = *(void **)(self + 0x70);
typedef int32_t (*VFn)(void *, void *, void *, void *);
VFn vfn = (VFn)(uintptr_t)*(uint32_t *)((uint8_t *)(*(void **)obj70) + 0x50);
int32_t vret = vfn(obj70, self + 0x90, st + 0x00, self + 0x124);
if (vret != 0) {
    void *ctx2 = FUN_00232050();
    FUN_001e1964(*(void **)((uint8_t *)ctx2 + 0x10), *(uint32_t *)(self + 0x6c), *(uint32_t *)(self + 0xd4));
    FUN_002300b8(self);
    void *alloc = FUN_0017a570(0x10);
    if (alloc != 0) {
        uint8_t *a = (uint8_t *)alloc;
        uint8_t *base = (uint8_t *)(uintptr_t)DAT_0022369c;
        *(uint32_t *)(a + 4) = *(uint32_t *)(base + 0x20);
        *(uint32_t *)(a + 0) = DAT_002236a0;
        *(uint32_t *)(a + 8) = *(uint32_t *)(base + 0x24);
        *(uint32_t *)(a + 0x0c) = (uint32_t)(uintptr_t)&DAT_002236a4;
    }
    FUN_001b9c80(self, self + 0x90, alloc);
    *(uint32_t *)(st + 0x00) = r5val;
    FUN_00236f84(st + 0x08);
    return;
}
{
    uint8_t *flagPtr = *(uint8_t **)(self + 0x164);
    *flagPtr = 1;
    *(uint32_t *)(st + 0x10) = DAT_002236a8;
    void *tmp2 = FUN_00240c90(st + 0x18, st + 0x10);
    FUN_002232e8(self, tmp2);
    *(uint32_t *)(st + 0x00) = r5val;
    FUN_00236f84(st + 0x08);
    return;
}
}
