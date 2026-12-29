// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void *FUN_00358160(void *arg0, uint32_t arg1, uint32_t arg2);
void FUN_00174ad0(void *arg0, void *arg1, uint32_t arg2, uint32_t arg3);
void FUN_00106398(void *arg0);
void FUN_001076a8(void *arg0);
void FUN_00107730(void *arg0);
uint32_t FUN_003f73a8(void *arg0, int32_t arg1);
void FUN_001b13c4(void *arg0);
void FUN_001e6e2c(uint32_t arg0);
void FUN_001c6da8(uint32_t arg0);
void *FUN_0017a570(uint32_t arg0);
void *FUN_00244e90(void *arg0);
extern uint32_t DAT_003f735c;
extern uint32_t DAT_003f7360;
extern uint32_t *DAT_003f7364;
extern uint32_t DAT_003f7368;
extern uint32_t *DAT_003f736c;
extern uint8_t DAT_003f7370;
extern "C" uint32_t Auto_003f722c(uint8_t* arg0, void* arg1, int32_t arg2, int32_t arg3, uint8_t arg4, uint8_t arg5, uint8_t arg6) __asm__("Auto_003f722c");
extern "C" uint32_t Auto_003f722c(uint8_t* arg0, void* arg1, int32_t arg2, int32_t arg3, uint8_t arg4, uint8_t arg5, uint8_t arg6) {
if (arg0[0] != 0) {
    return 0;
}
arg0[0x1b4] = (uint8_t)arg4;
{
    uint32_t size = (uint32_t)arg2 + (uint32_t)arg3;
    *(int32_t *)(arg0 + 0x0c) = (int32_t)arg2;
    *(int32_t *)(arg0 + 0x10) = (int32_t)arg3;
    {
        void *mem = FUN_00358160(arg1, size, 0xFFFFFFFCu);
        *(void **)(arg0 + 4) = mem;
        if (mem == 0) {
            return DAT_003f735c;
        }
        {
            uint8_t *r7 = arg0 + 0x13c;
            FUN_00174ad0(r7, mem, size, 0);
            FUN_00106398(r7 + 0x58);
        }
        {
            uint8_t *r6 = arg0 + 0x194;
            uint8_t *r7 = arg0 + 0x13c;
            FUN_001076a8(r6);
            (void)r7;
            FUN_00107730(r6);
        }
    }
}
*DAT_003f7364 = DAT_003f7360;
*DAT_003f736c = DAT_003f7368;
if (*(uint32_t *)(arg0 + 8) == 0) {
    uint8_t saved[8];
    int i;
    for (i = 0; i < 8; ++i) {
        saved[i] = arg0[0x14 + i];
    }
    *(uint32_t *)(arg0 + 8) = FUN_003f73a8(arg0, *(int32_t *)(arg0 + 0x10));
    for (i = 0; i < 8; ++i) {
        arg0[0x14 + i] = saved[i];
    }
    FUN_001b13c4(arg0 + 0x14);
} else {
    FUN_001b13c4((void *)(uintptr_t)*(uint32_t *)(arg0 + 8));
}
FUN_001e6e2c(0);
DAT_003f7370 = (uint8_t)arg4;
FUN_001c6da8((uint32_t)arg5);
{
    void *res = FUN_0017a570(0x150u);
    if (res != 0) {
        res = FUN_00244e90(res);
    }
    *(void **)(arg0 + 0x138) = res;
}
arg0[0] = 1;
arg0[0x1b5] = (uint8_t)arg6;
return 0;
}
