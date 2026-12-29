// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void FUN_0033efb0(void *arg0, void *arg1);
extern void FUN_00358090(void *arg0);
extern void FUN_00358200(void *arg0);
extern void FUN_00100f1c(void *arg0, const void *arg1, uint32_t arg2, uint32_t arg3);
extern const void *DAT_00394e84;
extern "C" uint8_t* Auto_00394d90(uint8_t* arg0) __asm__("Auto_00394d90");
extern "C" uint8_t* Auto_00394d90(uint8_t* arg0) {
uint8_t *self;
uint8_t *obj;
uint32_t (*vfn)(uint8_t*);
uint32_t stackbuf[7];
int32_t i;
self = arg0;
if (*(uint32_t*)(self + 0x94) != 0) {
    obj = *(uint8_t**)(self + 4);
    stackbuf[0] = 0;
    stackbuf[1] = 0x53;
    ((uint8_t*)stackbuf)[8] = 0x10;
    stackbuf[3] = 0;
    ((uint8_t*)stackbuf)[0x10] = 1;
    stackbuf[5] = 0;
    stackbuf[6] = 0;
    vfn = *(uint32_t (**)(uint8_t*))((uint8_t*)(*(uintptr_t*)obj) + 0x34);
    stackbuf[3] = vfn(obj);
    FUN_0033efb0(*(void**)(self + 0x94), stackbuf);
    for (i = 0; i < 11; i++) {
        uint8_t *slot = self + i * 4;
        FUN_00358090(*(void**)(slot + 0x10));
        *(uint32_t*)(slot + 0x10) = 0;
        *(uint32_t*)(slot + 0x3c) = 0;
    }
    *(uint16_t*)self = 0xffff;
    if (*(uint8_t**)(self + 8) != 0) {
        uint8_t *c = *(uint8_t**)(self + 0xc);
        if (c != 0) {
            void (*dtor)(uint8_t*);
            dtor = *(void (**)(uint8_t*))((uint8_t*)(*(uintptr_t*)c) + 4);
            dtor(c);
        }
        FUN_00358200(*(void**)(self + 8));
        *(uint32_t*)(self + 8) = 0;
        *(uint32_t*)(self + 0xc) = 0;
    }
    FUN_00358200(*(void**)(self + 4));
    *(uint32_t*)(self + 4) = 0;
    *(uint32_t*)(self + 0x94) = 0;
}
FUN_00100f1c(self + 0x68, DAT_00394e84, 4, 11);
return self;
}
