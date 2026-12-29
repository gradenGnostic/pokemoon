// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_0027a4d4;
extern uint32_t *DAT_0027a4d8;
int32_t FUN_0027bc50(int32_t arg0);
void FUN_0027b798(void);
uint32_t FUN_00279f38(void);
void FUN_00107be4(int32_t arg0);
void FUN_0027b1dc(void);
void FUN_00107d1c(void);
uint32_t FUN_00107ca4(void);
int32_t FUN_0027c670(uint32_t *arg0, uint32_t arg1, uint32_t *arg2, uint8_t *arg3, uint32_t *arg4, uint32_t *arg5, int32_t arg6);
void FUN_00107e14(void);
extern "C" int32_t Auto_0027a3a8(uint32_t* arg0, uint32_t* arg1, uint8_t* arg2, int32_t arg3, uint32_t* arg4, uint32_t* arg5, int32_t arg6) __asm__("Auto_0027a3a8");
extern "C" int32_t Auto_0027a3a8(uint32_t* arg0, uint32_t* arg1, uint8_t* arg2, int32_t arg3, uint32_t* arg4, uint32_t* arg5, int32_t arg6) {
uint32_t local_c = 0;
uint32_t local_10 = 0;
uint32_t local_14 = 0;
uint8_t local_18 = 0;
uint32_t local_1c = 0;
int32_t ret = 0;

if (arg6 != 0) {
    if (FUN_0027bc50(arg6) == 0) {
        return (int32_t)DAT_0027a4d4;
    }
} else {
    FUN_0027b798();
}

if (FUN_00279f38() != 0) {
    *arg1 = FUN_00279f38();
    FUN_00107be4(0);
    FUN_0027b1dc();
    if (arg0 != 0) {
        *arg0 = 0;
    }
    if (arg4 != 0) {
        *arg4 = 0;
    }
    ret = 0;
    if (arg5 != 0) {
        *arg5 = DAT_0027a4d8[3];
    }
} else {
    uint32_t *p0 = arg0;
    uint32_t *p1 = arg1;
    uint8_t *p2 = arg2;
    int32_t p3 = arg3;
    uint32_t *p4 = arg4;
    uint32_t *p5 = arg5;

    if (p0 == 0) {
        p0 = &local_10;
    }
    if (p1 == 0) {
        p1 = &local_14;
    }
    if (p2 == 0) {
        p3 = 0;
        p2 = &local_18;
    } else if (p3 == 0) {
        p2 = &local_18;
    }
    if (p4 == 0) {
        p4 = &local_1c;
    }
    if (p5 == 0) {
        p5 = &local_c;
    }
    local_c = 0;
    FUN_00107d1c();
    {
        uint32_t v = FUN_00107ca4();
        ret = FUN_0027c670(p0, v, p1, p2, p4, p5, p3);
    }
    FUN_00107e14();
    if (local_c != 0) {
        for (;;) {
        }
    }
}
FUN_0027b1dc();
return ret;
}
