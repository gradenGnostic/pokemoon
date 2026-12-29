// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void FUN_0010f514(void *);
extern void FUN_0030181c();
extern void FUN_0015e414(void *);
extern void FUN_0015e844(void *);
extern void FUN_0010f51c(void *);
extern void FUN_00358090(void *);
extern void FUN_0010f524(void *);
extern void FUN_00358200(void *);
extern void *FUN_003577a8(void *);
extern void FUN_0034497c(void *, void *);
extern void FUN_0033efb0(void *, const void *);
extern void FUN_001048b4();
extern "C" void Auto_00385498(void* arg0, int32_t arg1) __asm__("Auto_00385498");
extern "C" void Auto_00385498(void* arg0, int32_t arg1) {
uint8_t *self = (uint8_t *)arg0;
void *p;
if (*(void **)(self + 0x90) != 0) {
    FUN_0010f514(*(void **)(self + 0x90));
    FUN_0030181c();
    *(void **)(self + 0x90) = 0;
}
if (*(void **)(self + 0x88) != 0) {
    FUN_0015e414(*(void **)(self + 0x88));
    if (*(void **)(self + 0x88) != 0) {
        FUN_0015e844(*(void **)(self + 0x88));
        FUN_0030181c();
        *(void **)(self + 0x88) = 0;
    }
}
if (*(void **)(self + 0x84) != 0) {
    FUN_0010f51c(*(void **)(self + 0x84));
    FUN_0030181c();
    *(void **)(self + 0x84) = 0;
}
p = *(void **)(self + 0x80);
if (p != 0) {
    (*(void (**)(void *))((uint8_t *)*(void **)p + 4))(p);
    *(void **)(self + 0x80) = 0;
}
if (*(void **)(self + 0x2c) != 0) {
    struct StackTmp {
        uint32_t w0;
        uint32_t w4;
        uint8_t b8;
        uint8_t pad1[3];
        uint32_t wc;
        uint8_t b10;
        uint8_t pad2[3];
        uint32_t w14;
        uint32_t w18;
    };
    StackTmp tmp = {};
    tmp.b8 = 0x10;
    tmp.w4 = 0x72;
    tmp.b10 = 1;
    {
        void *cobj = *(void **)(self + 0xc);
        void *(*fn)(void *) = *(void *(**)(void *))((uint8_t *)*(void **)cobj + 0x34);
        tmp.wc = (uint32_t)(uintptr_t)fn(cobj);
    }
    FUN_0033efb0(*(void **)(self + 0x28), &tmp);
    if (*(void **)(self + 0x2c) != 0) {
        FUN_00358090(*(void **)(self + 0x2c));
        *(void **)(self + 0x2c) = 0;
    }
    *(uint32_t *)(self + 0x30) = 0;
}
if (*(void **)(self + 0x7c) != 0) {
    FUN_0010f524(*(void **)(self + 0x7c));
    FUN_0030181c();
    *(void **)(self + 0x7c) = 0;
}
p = *(void **)(self + 0x8c);
if (p != 0) {
    (*(void (**)(void *))((uint8_t *)*(void **)p + 4))(p);
    *(void **)(self + 0x8c) = 0;
}
for (int i = 0; i < 0x12; i++) {
    void *obj = *(void **)(self + 0x34 + (uintptr_t)i * 4);
    if (obj != 0) {
        (*(void (**)(void *))((uint8_t *)*(void **)obj + 4))(obj);
        *(void **)(self + 0x34 + (uintptr_t)i * 4) = 0;
    }
}
if (*(void **)(self + 0x18) != 0) {
    void *q = *(void **)(self + 0x20);
    if (q != 0) {
        (*(void (**)(void *))((uint8_t *)*(void **)q + 4))(q);
    }
    FUN_00358200(*(void **)(self + 0x18));
    FUN_00358200(*(void **)(self + 0x1c));
    *(void **)(self + 0x18) = 0;
    *(void **)(self + 0x1c) = 0;
    *(void **)(self + 0x20) = 0;
}
if (*(void **)(self + 8) != 0) {
    void *q = *(void **)(self + 0x14);
    if (q != 0) {
        (*(void (**)(void *))((uint8_t *)*(void **)q + 4))(q);
    }
    FUN_00358200(*(void **)(self + 0x10));
    FUN_00358200(*(void **)(self + 8));
    FUN_00358200(*(void **)(self + 0xc));
    *(void **)(self + 8) = 0;
    *(void **)(self + 0xc) = 0;
    *(void **)(self + 0x10) = 0;
    *(void **)(self + 0x14) = 0;
}
{
    void *p24 = *(void **)(self + 0x24);
    if (p24 != 0) {
        void *r = FUN_003577a8(p24);
        FUN_0034497c(r, *(void **)(self + 0x24));
        *(void **)(self + 0x24) = 0;
    }
}
FUN_001048b4();
}
