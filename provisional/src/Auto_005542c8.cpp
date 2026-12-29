// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void *FUN_00232050(void *);
extern "C" int32_t FUN_001e12d4(void *, void *);
extern "C" void FUN_00552fec(void *, void *);
extern "C" void *FUN_00240c90(void *, void *);
extern "C" void FUN_0017e9e8(void *);
extern "C" void FUN_001b9e24(void *, void *);
extern void *DAT_00554424;
extern void *DAT_00554428;
extern void *DAT_0055442C;
extern uint32_t *DAT_00554430;
extern uint8_t DAT_00554434[];
extern void *DAT_00554438;
extern "C" void Auto_005542c8(void* arg0) __asm__("Auto_005542c8");
extern "C" void Auto_005542c8(void* arg0) {
uint8_t *l_self;
void *l_tmp;
int32_t l_cmp;
l_self = (uint8_t *)arg0;
l_tmp = FUN_00232050((void *)l_self);
l_cmp = FUN_001e12d4(*(void **)((uint8_t *)l_tmp + 0x10), *(void **)(l_self + 0x68));
if (l_cmp != 0) {
    if (*(uint8_t *)(l_self + 0x90) == (uint8_t)2) {
        uint8_t *l_begin;
        uint8_t *l_end;
        l_begin = *(uint8_t **)(l_self + 0x110);
        l_end = *(uint8_t **)(l_self + 0x114);
        if (l_begin == l_end) {
            uint8_t auStack[0x3c];
            uint32_t l_v0;
            uint32_t l_v1;
            void *l_obj;
            uintptr_t l_fnaddr;
            void *l_res;
            void *l_o;
            uintptr_t l_maddr;
            uint8_t auTmp[0x10];
            void *l_p2;
            l_v0 = *(uint32_t *)(l_self + 0xf8);
            l_v1 = *(uint32_t *)(l_self + 0xfc);
            *(uint32_t *)(l_self + 0x290) = l_v0;
            *(uint32_t *)(l_self + 0x294) = l_v1;
            FUN_0017e9e8((void *)auStack);
            *(void **)(auStack + 0x30) = (void *)(l_self + 0x280);
            *(void **)(auStack + 0x34) = *(void **)DAT_00554428;
            l_obj = *(void **)auStack;
            l_fnaddr = *(uintptr_t *)((uint8_t *)l_obj + 0x18);
            l_res = ((void *(*)(void *, void *, void *, uint32_t))l_fnaddr)((void *)auStack, (void *)(auStack + 0x30), (void *)(auStack + 0x34), (uint32_t)1);
            *(void **)(l_self + 0x3d8) = l_res;
            *(uint32_t *)auStack = *(uint32_t *)(l_self + 0x290);
            *(uint32_t *)(auStack + 4) = *(uint32_t *)(l_self + 0x294);
            l_o = *(void **)(l_self + 0x3ec);
            l_maddr = *(uintptr_t *)((uint8_t *)(*(void **)l_o) + 0xc);
            ((void (*)(void *, void *, uint32_t))l_maddr)(l_o, (void *)(l_self + 0x280), (uint32_t)0);
            *(void **)(auStack + 0x2c) = DAT_0055442C;
            l_p2 = FUN_00240c90((void *)(auStack + 0x20), (void *)(auStack + 0x2c));
            FUN_00552fec((void *)l_self, l_p2);
        }
        {
            uint8_t auLocal[0x10];
            uint32_t *l_pw;
            *(void **)(auLocal + 0x0) = DAT_00554438;
            l_pw = DAT_00554430;
            *(uint32_t *)(auLocal + 0x4) = l_pw[0];
            *(uint32_t *)(auLocal + 0x8) = l_pw[1];
            *(void **)(auLocal + 0xc) = (void *)DAT_00554434;
            FUN_001b9e24((void *)l_self, (void *)auLocal);
        }
        return;
    } else {
        uint32_t auWords[3];
        auWords[0] = *(uint32_t *)(l_self + 0xb8);
        auWords[1] = *(uint32_t *)(l_self + 0xbc);
        auWords[2] = *(uint32_t *)(l_self + 0xc0);
        FUN_00552fec((void *)l_self, (void *)auWords);
        return;
    }
} else {
    uint8_t auOut[0x10];
    uint8_t auIn[0x10];
    void *l_p;
    *(void **)(auIn + 0x0) = DAT_00554424;
    l_p = FUN_00240c90((void *)auOut, (void *)auIn);
    FUN_00552fec((void *)l_self, l_p);
    return;
}
}
