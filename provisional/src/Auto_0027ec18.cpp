// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_0027ecc0;
extern uint32_t DAT_0027ecc4[];
extern uint32_t DAT_0027ecc8;
extern uint32_t DAT_0027eccc;
extern uint32_t DAT_0027ecd0;
extern uint32_t DAT_0027ecd4;
extern uint32_t DAT_0027ecd8;
void FUN_001076a8(uint32_t arg0);
uint32_t FUN_0025f4a0(void);
uint32_t FUN_00139a18(uint32_t arg0, uint32_t arg1, uint32_t arg2);
uint32_t FUN_00145c38(uint32_t arg0, uint32_t arg1, uint32_t arg2);
uint32_t FUN_00147170(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);
void FUN_00107730(uint32_t arg0);
extern "C" uint32_t Auto_0027ec18(uint8_t* arg0) __asm__("Auto_0027ec18");
extern "C" uint32_t Auto_0027ec18(uint8_t* arg0) {
if (arg0[0x10] != 0) return (uint32_t)arg0[0x10];
uint32_t lock = DAT_0027ecc0;
FUN_001076a8(lock);
uint32_t count = DAT_0027ecc4[0] + 1;
DAT_0027ecc4[0] = count;
if (count == 1) {
    uint32_t r0 = FUN_0025f4a0();
    if (((int32_t)r0 >= 0) || (r0 == DAT_0027ecc8)) {
        DAT_0027ecc4[1] = DAT_0027eccc;
        if (FUN_00139a18(DAT_0027eccc, 0, DAT_0027ecd0) == 0) {
            if (FUN_00145c38(DAT_0027ecc4[2], 0, DAT_0027ecd4) == 0) {
                FUN_00147170(DAT_0027ecc4[2], 0, DAT_0027ecc4[5], DAT_0027ecd8);
            }
        }
    }
}
FUN_00107730(lock);
arg0[0x10] = 1;
return 1;
}
