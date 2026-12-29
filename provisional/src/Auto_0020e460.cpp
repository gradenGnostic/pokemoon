// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00240ce4(void *arg0);
int32_t FUN_00483fb0(void *arg0);
void FUN_0017c760(void *arg0);
int32_t FUN_001af8b4(void *arg0, void *arg1, void *arg2);
void FUN_002300b8(void *arg0);
void *FUN_0017a570(uint32_t arg0);
void *FUN_001b9c80(void *arg0, void *arg1, void *arg2);
void *FUN_00232050(void);
void *FUN_001e12d4(void *arg0, void *arg1);
void FUN_0017c3a8(void *arg0, void *arg1);
void FUN_0017c378(void *arg0, void *arg1);
void *FUN_002300ac(void *arg0);
extern uint32_t PTR_0020e5a4;
extern uint32_t DAT_0020e5a8;
extern uint8_t LBL_0020e5ac;
extern "C" void* Auto_0020e460(void* arg0, void* arg1) __asm__("Auto_0020e460");
extern "C" void* Auto_0020e460(void* arg0, void* arg1) {
uint8_t *self = (uint8_t *)arg0;
FUN_00240ce4(self + 0x16c);
if (FUN_00483fb0(self + 0x16c) == 0) {
    uint8_t *v198 = *(uint8_t **)(self + 0x198);
    void *v78 = *(void **)(v198 + 0x78);
    if (v78 != 0) {
        FUN_0017c760(self + 0x88);
        uint8_t *v198b = *(uint8_t **)(self + 0x198);
        void *v78b = *(void **)(v198b + 0x78);
        if (FUN_001af8b4(v198b, self + 0x88, v78b) != 0) {
            FUN_002300b8(self);
            void *obj = FUN_0017a570(0x10u);
            if (obj != 0) {
                uint32_t *tbl = (uint32_t *)(uintptr_t)PTR_0020e5a4;
                uint8_t *o = (uint8_t *)obj;
                *(uint32_t *)(o + 0) = DAT_0020e5a8;
                *(uint32_t *)(o + 4) = tbl[0];
                *(uint32_t *)(o + 8) = tbl[1];
                *(uint32_t *)(o + 12) = (uint32_t)(uintptr_t)&LBL_0020e5ac;
            }
            return FUN_001b9c80(self, self + 0x88, obj);
        }
    }
}
{
    void *ctx = FUN_00232050();
    void *r = FUN_001e12d4(*(void **)((uint8_t *)ctx + 0x10), *(void **)(self + 0x68));
    if (r != 0) {
        if (*(uint32_t *)(self + 0x300) != 0) {
            FUN_00240ce4(self + 0x16c);
        }
        if (FUN_00483fb0(self + 0x16c) != 0) {
            uint8_t *v198c = *(uint8_t **)(self + 0x198);
            uint8_t *p84 = *(uint8_t **)(self + 0x84);
            *(void **)p84 = *(void **)(v198c + 0x78);
            uint32_t tmp[3];
            tmp[0] = *(uint32_t *)(self + 0x16c);
            tmp[1] = *(uint32_t *)(self + 0x170);
            tmp[2] = *(uint32_t *)(self + 0x174);
            FUN_0017c3a8(r, (void *)tmp);
        } else {
            uint32_t tmp[3];
            tmp[0] = *(uint32_t *)(self + 0x16c);
            tmp[1] = *(uint32_t *)(self + 0x170);
            tmp[2] = *(uint32_t *)(self + 0x174);
            FUN_0017c378(r, (void *)tmp);
        }
    }
}
return FUN_002300ac(self);
}
