// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void *FUN_004a3220(void *);
extern void *FUN_003bfb9c(int32_t);
extern int32_t FUN_0049721c(void *, void *);
extern int32_t FUN_00497524(void *, void *);
extern void FUN_0033f6e8(void *, void *);
extern int32_t FUN_00497320(void *, void *);
extern void *FUN_00105500(int32_t, void *);
extern void *FUN_00356298(void *, void *, void *);
extern "C" uint32_t Auto_00380b68(void* arg0) __asm__("Auto_00380b68");
extern "C" uint32_t Auto_00380b68(void* arg0) {
uint8_t *self = (uint8_t *)arg0;
void *r5 = FUN_004a3220(*(void **)(self + 0x1c));
uint8_t state = *(self + 0x3c);
if (state == 1) {
    if (FUN_0049721c(r5, FUN_003bfb9c(10)) == 0) {
        return 0;
    }
    if (FUN_00497524(r5, (void *)(self + 0x40)) == 0) {
        return 0;
    }
    struct {
        uint32_t f0;
        uint32_t f4;
        uint8_t f8;
        uint8_t pad9[3];
        uint32_t fc;
        uint8_t f10;
        uint8_t pad11[3];
        uint32_t f14;
        uint32_t f18;
    } s;
    s.f0 = 0;
    s.f4 = 0xFFFFFFFFu;
    s.fc = 0;
    s.f14 = 0;
    s.f18 = 0;
    s.f8 = 0x10;
    s.f10 = 1;
    s.f4 = (uint32_t)(uintptr_t)FUN_003bfb9c(10);
    void *obj = *(void **)self;
    typedef uint32_t (*VFn)(void *);
    VFn fn = *(VFn *)((uint8_t *)(*(void **)obj) + 0x34);
    s.fc = (uint32_t)fn(obj);
    FUN_0033f6e8(r5, (void *)&s);
    *(self + 0x3c) = 2;
    return 0;
}
if (state == 2) {
    if (FUN_00497320(r5, FUN_003bfb9c(10)) == 0) {
        return 0;
    }
    void *r = FUN_00105500(0x30, *(void **)(self + 0x18));
    if (r != 0) {
        r = FUN_00356298(r, *(void **)(self + 0x40), *(void **)(self + 0x18));
    }
    *(void **)(self + 0x44) = r;
    *(self + 0x3c) = 3;
}
return 1;
}
