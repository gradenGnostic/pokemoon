// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0018dd10(void *arg);
void *FUN_0018de4c(void *arg, const void *str);
void *FUN_00248fbc(void *arg, const void *src);
void *FUN_0018daec(void *arg, uint32_t val);
void FUN_0017b808(void *dst, void *src);
uint32_t FUN_002329b0(void *arg);
int32_t FUN_001cd2c4(void *a0, void *a1, void *a2, void *a3, uint32_t a4, void *a5);
void FUN_002300b8(void *arg);
void *FUN_0017a570(uint32_t size);
void FUN_001b9c80(void *a0, void *a1, void *a2);
void FUN_0017b9dc(void *arg);
void FUN_0018dd80(void *arg);
void *FUN_00240c90(void *a0, void *a1);
void FUN_002298b0(void *a0, void *a1);
extern const uint8_t DAT_0022a2a8[];
extern const uint8_t DAT_0022a2c8[];
extern const uint8_t DAT_0022a2d8[];
extern const uint8_t DAT_0022a2ec[];
extern const uint8_t DAT_0022a2f8[];
extern const uint8_t DAT_0022a2d4[];
extern void *PTR_0022a308;
extern void *PTR_0022a30c;
extern void *PTR_0022a310;
extern "C" void Auto_0022a128(void* arg0) __asm__("Auto_0022a128");
extern "C" void Auto_0022a128(void* arg0) {
uint8_t stk[0x2A0];
uint8_t *self = (uint8_t *)arg0;
FUN_0018dd10(stk + 8);
void *s = FUN_0018de4c(stk + 8, DAT_0022a2a8);
s = FUN_00248fbc(s, self + 0x70);
s = FUN_0018de4c(s, DAT_0022a2c8);
{
    uint16_t h78;
    __builtin_memcpy(&h78, self + 0x78, sizeof(h78));
    s = FUN_0018daec(s, (uint32_t)h78);
}
s = FUN_0018de4c(s, DAT_0022a2d8);
s = FUN_0018daec(s, 10u);
s = FUN_0018de4c(s, DAT_0022a2ec);
s = FUN_0018daec(s, 1u);
s = FUN_0018de4c(s, DAT_0022a2f8);
(void)FUN_0018daec(s, 2u);
{
    void *tmpc;
    __builtin_memcpy(&tmpc, stk + 0x0C, sizeof(tmpc));
    FUN_0017b808(stk + 0x220, tmpc);
}
__builtin_memcpy(stk + 0x288, self + 0x320, 8);
{
    uint32_t v = FUN_002329b0(stk + 0x288);
    uint8_t *p190;
    uint8_t *p78;
    void *a0call;
    int32_t ok;
    __builtin_memcpy(&p190, self + 0x190, sizeof(p190));
    __builtin_memcpy(&p78, p190 + 0x78, sizeof(p78));
    if (p78 != 0) {
        __builtin_memcpy(&p78, p78 + 0x24, sizeof(p78));
    }
    __builtin_memcpy(&a0call, p78 + 0x18, sizeof(a0call));
    ok = FUN_001cd2c4(a0call, self + 0x80, stk + 0x220, self + 0x314, v, self + 0x310);
    if (ok != 0) {
        uint8_t *p310;
        __builtin_memcpy(&p310, self + 0x310, sizeof(p310));
        __atomic_fetch_add((uint32_t *)(p310 + 4), 1u, __ATOMIC_SEQ_CST);
        FUN_002300b8(arg0);
        {
            void *obj = FUN_0017a570(0x10u);
            if (obj != 0) {
                uint8_t *o = (uint8_t *)obj;
                uint8_t *tbl;
                void *f4;
                void *f8;
                void *ip;
                const void *fc = (const void *)DAT_0022a2d4;
                __builtin_memcpy(&tbl, &PTR_0022a308, sizeof(tbl));
                __builtin_memcpy(&f4, tbl + 0x188, sizeof(f4));
                __builtin_memcpy(&f8, tbl + 0x18c, sizeof(f8));
                __builtin_memcpy(&ip, &PTR_0022a30c, sizeof(ip));
                __builtin_memcpy(o + 4, &f4, sizeof(f4));
                __builtin_memcpy(o + 0, &ip, sizeof(ip));
                __builtin_memcpy(o + 8, &f8, sizeof(f8));
                __builtin_memcpy(o + 0xC, &fc, sizeof(fc));
            }
            FUN_001b9c80(arg0, self + 0x80, obj);
        }
    } else {
        void *msg;
        void *tmp;
        __builtin_memcpy(&msg, &PTR_0022a310, sizeof(msg));
        __builtin_memcpy(stk + 0, &msg, sizeof(msg));
        tmp = FUN_00240c90(stk + 0x290, stk + 0);
        FUN_002298b0(arg0, tmp);
    }
}
FUN_0017b9dc(stk + 0x220);
FUN_0018dd80(stk + 8);
}
