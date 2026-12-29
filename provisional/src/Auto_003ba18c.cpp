// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t* DAT_003ba2f0;
extern const int16_t** DAT_003ba2f4;
extern int32_t* DAT_003ba2f8;
extern const int16_t** DAT_003ba2fc;
extern int16_t* DAT_003ba300;
extern const int16_t* DAT_003ba304;
extern const int16_t** DAT_003ba308;
extern int16_t* DAT_003ba30c;
extern const int16_t** DAT_003ba310;
extern int16_t* DAT_003ba314;
void FUN_00100d0c(int16_t* dst, const int16_t* src);
void FUN_00100d4e(int16_t* dst, const int16_t* src);
int32_t FUN_003b9b8c(void);
int32_t FUN_003b99ec(void);
int32_t FUN_003b8a0c(void);
extern "C" int32_t Auto_003ba18c(int16_t* arg0, uint32_t arg1, int32_t arg2, int32_t arg3) __asm__("Auto_003ba18c");
extern "C" int32_t Auto_003ba18c(int16_t* arg0, uint32_t arg1, int32_t arg2, int32_t arg3) {
int16_t* p = arg0;
int32_t off = 0;
if (arg2 == 0) {
    if (arg3 != 0) {
        if (DAT_003ba2f0[0] == 0) {
            FUN_00100d0c(DAT_003ba300, *DAT_003ba2fc);
            FUN_00100d4e(DAT_003ba300, DAT_003ba304);
            DAT_003ba2f0[0] = 1;
        }
        FUN_00100d0c(p, DAT_003ba300);
        p = p + FUN_003b9b8c();
        off = FUN_003b9b8c();
    } else {
        if (DAT_003ba2f0[1] == 0) {
            FUN_00100d0c(DAT_003ba30c, *DAT_003ba308);
            FUN_00100d4e(DAT_003ba30c, DAT_003ba304);
            DAT_003ba2f0[1] = 1;
        }
        FUN_00100d0c(p, DAT_003ba30c);
        p = p + FUN_003b99ec();
        off = FUN_003b99ec();
    }
} else if (arg2 == 1) {
    if (DAT_003ba2f0[2] == 0) {
        FUN_00100d0c(DAT_003ba314, *DAT_003ba310);
        FUN_00100d4e(DAT_003ba314, DAT_003ba304);
        DAT_003ba2f0[2] = 1;
    }
    FUN_00100d0c(p, DAT_003ba314);
    p = p + FUN_003b8a0c();
    off = FUN_003b8a0c();
} else {
    p[0] = 0;
}
FUN_00100d0c(p, DAT_003ba2f4[arg2]);
return DAT_003ba2f8[arg2] + off;
}
