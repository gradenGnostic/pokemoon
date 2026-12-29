// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void *FUN_00232050(void);
extern int32_t FUN_0017c144(void *arg);
extern void *FUN_0017a570(uint32_t size);
extern void *FUN_001b4468(void *mem, void *arg1, void *arg2);
extern void FUN_001b9e24(void *obj, void *cfg);
extern void FUN_00247bcc(void *ctx, void *obj, uint32_t flags);
extern void *DAT_001a5624;
extern void *DAT_001a5628;
extern void *DAT_001a562c;
typedef void (*VoidFn)(void *);
extern "C" uint32_t Auto_001a5514(void* arg0, void* arg1) __asm__("Auto_001a5514");
extern "C" uint32_t Auto_001a5514(void* arg0, void* arg1) {
void *ctx = FUN_00232050();
void *base = (void *)0;
if (ctx != (void *)0) {
    base = *(void **)((uint8_t *)ctx + 0x0c);
}
void *lockObj = (void *)((uint8_t *)base + 0x50);
VoidFn *vt = (VoidFn *)*(void **)lockObj;
vt[2](lockObj);
if (FUN_0017c144(arg1) == 0) {
    vt = (VoidFn *)*(void **)lockObj;
    vt[3](lockObj);
    return 0;
}
void *obj = FUN_0017a570(0x1d8);
if (obj == (void *)0) {
    obj = (void *)0;
} else {
    obj = FUN_001b4468(obj, arg1, (void *)((uint8_t *)arg0 + 4));
    *(void **)obj = DAT_001a5624;
    *(uint32_t *)((uint8_t *)obj + 0x1c8) = 0;
    *(uint32_t *)((uint8_t *)obj + 0x1cc) = 0;
    *(int32_t *)((uint8_t *)obj + 0x1d0) = 0x7fffffff;
    uint8_t *p = (uint8_t *)DAT_001a5628 - 0x240;
    void *tmp0 = *(void **)p;
    void *tmp1 = *(void **)(p + 4);
    void *cfg[4];
    cfg[0] = DAT_001a562c;
    cfg[1] = tmp0;
    cfg[2] = tmp1;
    cfg[3] = DAT_001a5628;
    FUN_001b9e24(obj, (void *)cfg);
}
{
    void *ctx2 = FUN_00232050();
    void *r7v = (void *)0;
    if (ctx2 != (void *)0) {
        r7v = *(void **)((uint8_t *)ctx2 + 0x0c);
    }
    FUN_00247bcc(r7v, obj, 0);
}
vt = (VoidFn *)*(void **)lockObj;
vt[3](lockObj);
return 1;
}
