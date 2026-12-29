// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void *FUN_00232050(void);
int FUN_001e12d4(void *arg0, void *arg1);
void FUN_0017c760(void *arg0);
void *FUN_00240c90(void *arg0, void *arg1);
void FUN_0054c800(void *arg0, void *arg1);
void FUN_001e1964(void *arg0, void *arg1, void *arg2);
void FUN_002300b8(void *arg0);
void *FUN_0017a570(uint32_t arg0);
void FUN_001b9c80(void *arg0, void *arg1, void *arg2);
extern uint32_t DAT_0054d350;
extern uint32_t DAT_0054d354;
extern uint32_t *DAT_0054d358;
extern void *DAT_0054d35c;
extern uint8_t DAT_0054d360[];
extern "C" void Auto_0054d204(void* arg0) __asm__("Auto_0054d204");
extern "C" void Auto_0054d204(void* arg0) {
uint8_t *self;
uint8_t stackbuf[16];
void *ctx;
void *tmp;
void *obj;
void *vtbl;
int ok;

self = (uint8_t *)arg0;
ctx = FUN_00232050();
tmp = *(void **)((uint8_t *)ctx + 0x10);
if (FUN_001e12d4(tmp, *(void **)(self + 0x6c)) == 0) {
    *(uint32_t *)(stackbuf + 12) = DAT_0054d354;
    tmp = FUN_00240c90((void *)stackbuf, (void *)(stackbuf + 12));
    FUN_0054c800((void *)self, tmp);
    return;
}
FUN_0017c760((void *)(self + 0x98));
obj = *(void **)(self + 0x70);
vtbl = *(void **)obj;
if (self[0x1c0] != 0) {
    ok = ((int (*)(void *, void *, void *, void *, void *))(*(void **)((uint8_t *)vtbl + 0x10)))(obj, (void *)(self + 0x98), (void *)(self + 0x110), (void *)(self + 0x150), (void *)(self + 0x188));
} else {
    ok = ((int (*)(void *, void *, void *, void *))(*(void **)((uint8_t *)vtbl + 8)))(obj, (void *)(self + 0x98), (void *)(self + 0x110), (void *)(self + 0x150));
}
if (ok == 0) {
    *(uint32_t *)(stackbuf + 12) = DAT_0054d350;
    tmp = FUN_00240c90((void *)stackbuf, (void *)(stackbuf + 12));
    FUN_0054c800((void *)self, tmp);
    return;
}
ctx = FUN_00232050();
FUN_001e1964(*(void **)((uint8_t *)ctx + 0x10), *(void **)(self + 0x6c), *(void **)(self + 0xdc));
FUN_002300b8((void *)self);
tmp = FUN_0017a570(0x10);
if (tmp != 0) {
    uint32_t *src;
    *(void **)tmp = DAT_0054d35c;
    src = DAT_0054d358;
    ((uint32_t *)tmp)[1] = src[0];
    ((uint32_t *)tmp)[2] = src[1];
    ((void **)tmp)[3] = (void *)DAT_0054d360;
}
FUN_001b9c80((void *)self, (void *)(self + 0x98), tmp);
}
