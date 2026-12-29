// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_0020ED6C;
extern uint32_t DAT_0020ED70;
extern uint32_t DAT_0020ED74;
extern uint32_t DAT_0020ED78;
void *FUN_00240c90(void *arg0, const void *arg1);
uint32_t FUN_0020e460(void *arg0, void *arg1);
int32_t FUN_00483f30(void *arg0, const void *arg1);
void *FUN_0047b5b4(void *arg0);
void FUN_0019d4d0(uint32_t arg0, uint32_t arg1);
void *FUN_00188fe8(void);
uint64_t FUN_004840f4(void *arg0);
void FUN_00232a64(void *arg0);
uint32_t FUN_001b9e24(void *arg0, void *arg1);
extern "C" uint32_t Auto_0020ec34(void* arg0) __asm__("Auto_0020ec34");
extern "C" uint32_t Auto_0020ec34(void* arg0) {
uint8_t *self = (uint8_t *)arg0;
uint32_t s[11];
if (self[0x320] != 0) {
    s[3] = DAT_0020ED6C;
    {
        void *r = FUN_00240c90((void *)s, (const void *)&s[3]);
        return FUN_0020e460(arg0, r);
    }
}
if (self[0xF8] == 2) {
    ((uint8_t *)s)[4] = 1;
    if (FUN_00483f30((void *)(self + 0x160), (const void *)((uint8_t *)s + 4)) != 0) {
        uint8_t *obj198 = (uint8_t *)(uintptr_t)*(uint32_t *)(self + 0x198);
        void *tmp = FUN_0047b5b4((void *)obj198);
        uint8_t *field78 = (uint8_t *)(uintptr_t)*(uint32_t *)(obj198 + 0x78);
        *(uint32_t *)(field78 + 0xC) = *(uint32_t *)((uint8_t *)tmp + 0x1C);
        {
            uint8_t *obj198b = (uint8_t *)(uintptr_t)*(uint32_t *)(self + 0x198);
            uint8_t *f78 = (uint8_t *)(uintptr_t)*(uint32_t *)(obj198b + 0x78);
            uint8_t *r5v = 0;
            if (f78 != 0) {
                uint8_t *p24 = (uint8_t *)(uintptr_t)*(uint32_t *)(f78 + 0x24);
                if (p24 != 0) {
                    r5v = (uint8_t *)(uintptr_t)*(uint32_t *)(p24 + 0x10);
                }
            }
            *(uint32_t *)(r5v + 0x20) = (uint32_t)(uintptr_t)f78;
            FUN_0019d4d0(*(uint32_t *)(r5v + 0x18), (uint32_t)(uintptr_t)f78);
            FUN_0019d4d0(*(uint32_t *)(r5v + 0x1C), *(uint32_t *)(r5v + 0x20));
        }
        {
            void *r5n = FUN_00188fe8();
            uint64_t v = FUN_004840f4((void *)(self + 0x2F8));
            *(uint32_t *)((uint8_t *)r5n + 0x58) = (uint32_t)(v & 0xFFFFFFFFu);
            *(uint32_t *)((uint8_t *)r5n + 0x5C) = (uint32_t)(v >> 32);
            FUN_00232a64((void *)&s[6]);
            *(uint32_t *)((uint8_t *)r5n + 0x50) = s[6];
            *(uint32_t *)((uint8_t *)r5n + 0x54) = s[7];
            {
                uint32_t *p = (uint32_t *)(uintptr_t)DAT_0020ED70;
                uint32_t w2 = p[0];
                uint32_t w3 = p[1];
                s[2] = DAT_0020ED78;
                s[5] = (uint32_t)(uintptr_t)&DAT_0020ED74;
                s[3] = w2;
                s[4] = w3;
                return FUN_001b9e24(arg0, (void *)&s[2]);
            }
        }
    }
}
s[8] = *(uint32_t *)(self + 0x160);
s[9] = *(uint32_t *)(self + 0x164);
s[10] = *(uint32_t *)(self + 0x168);
return FUN_0020e460(arg0, (void *)&s[8]);
}
