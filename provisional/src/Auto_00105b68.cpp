// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* DAT_00105BE4;
extern uint32_t* DAT_00105BE8;
extern void* DAT_00105BEC;
extern void* DAT_00105BF0;
extern void FUN_001076a8(void* arg0);
extern void FUN_00107730(void* arg0);
extern void FUN_0010694c(void);
extern void* FUN_00301170(void* arg0);
extern int32_t FUN_00106a70(void* arg0, void* arg1, void* arg2, uint32_t arg3);
extern "C" uint8_t* Auto_00105b68() __asm__("Auto_00105b68");
extern "C" uint8_t* Auto_00105b68() {
void* v0 = DAT_00105BE4;
FUN_001076a8(v0);
if (*DAT_00105BE8 == 0) {
    FUN_0010694c();
    void* v1 = FUN_00301170(DAT_00105BEC);
    int32_t v2 = FUN_00106a70(DAT_00105BF0, DAT_00105BEC, v1, 0);
    if (v2 < 0) {
        FUN_00107730(v0);
        return (uint8_t*)0 + v2;
    }
}
*DAT_00105BE8 = *DAT_00105BE8 + 1;
FUN_00107730(v0);
return (uint8_t*)0;
}
