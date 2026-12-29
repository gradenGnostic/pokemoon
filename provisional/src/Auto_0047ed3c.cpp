// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void *FUN_0017a570(uint32_t size);
void *FUN_0018b740(void *obj);
int32_t FUN_0019e4d8(void *obj, uint32_t a1, uint32_t a2, uint32_t a3);
void FUN_0019e6ec(void *obj, void *a1, uint32_t a2);
void *FUN_0019e724(void *obj, uint32_t a1, void *a2);
void FUN_001cd410(void *obj);
void *FUN_001fb8e0(void *obj);
void *FUN_00226a48(void *obj);
void *FUN_00232df0(void *obj);
void *FUN_00238d5c(void *obj);
extern uint32_t DAT_0047ee84;
extern uint32_t DAT_0047ee88;
extern uint32_t DAT_0047ee8c;
extern "C" void* Auto_0047ed3c(void* arg0) __asm__("Auto_0047ed3c");
extern "C" void* Auto_0047ed3c(void* arg0) {
uint8_t *self = (uint8_t *)arg0;
uint8_t *r4 = 0;
void *(*fn)(void) = *(void *(**)(void))(self + 0x324);
if (fn != 0) {
    r4 = (uint8_t *)fn();
} else {
    r4 = (uint8_t *)FUN_0017a570(0x2cu);
    if (r4 != 0) {
        uint8_t *q = (uint8_t *)FUN_00238d5c(r4);
        void *v = 0;
        if (q != 0) {
            v = *(void **)(q + 0x90);
        }
        r4 = (uint8_t *)FUN_0019e724(r4, 10u, v);
        *(uint32_t *)r4 = DAT_0047ee88;
        *(uint32_t *)(r4 + 0x28) = 0;
        uint8_t *obj = (uint8_t *)FUN_0017a570(0x94u);
        uint8_t *r5;
        if (obj == 0) {
            r5 = 0;
        } else {
            uint8_t *p = (uint8_t *)FUN_00226a48(obj);
            *(uint32_t *)p = DAT_0047ee8c;
            p = (uint8_t *)FUN_00232df0(p + 0x60);
            p = (uint8_t *)FUN_001fb8e0(p + 0x20);
            r5 = p - 0x80;
            *(uint32_t *)(p - 4) = 0;
            *(uint32_t *)(p + 0x0c) = 3;
        }
        *(uint8_t **)(r4 + 0x14) = r5;
    }
}
{
    uint8_t *info = *(uint8_t **)(self + 0x198);
    uint32_t f80 = *(uint32_t *)(info + 0x80);
    uint32_t f7e = *(uint8_t *)(info + 0x7e);
    uint32_t f7c = *(uint16_t *)(info + 0x7c);
    if (FUN_0019e4d8(r4, f7c, f7e, f80) != 0) {
        uint8_t *obj2 = (uint8_t *)FUN_0017a570(0x24u);
        if (obj2 != 0) {
            obj2 = (uint8_t *)FUN_0018b740(obj2);
        }
        *(uint32_t *)(obj2 + 0x14) = *(uint32_t *)(r4 + 0x0c);
        FUN_0019e6ec(r4, obj2, DAT_0047ee84);
        return r4;
    }
}
if (*(void **)(self + 0x324) != 0) {
    return r4;
}
FUN_001cd410(r4);
if (r4 != 0) {
    uint8_t *vt = *(uint8_t **)r4;
    void (*dtor)(void *) = *(void (**)(void *))(vt + 4);
    dtor(r4);
}
return 0;
}
