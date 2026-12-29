// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_003E2104;
uint8_t* FUN_00357728();
void FUN_00409824(uint8_t* arg0);
void FUN_004095E0(uint8_t* arg0);
void FUN_00409754(uint8_t* arg0, uint32_t* arg1);
void FUN_0040930C(uint8_t* arg0);
void FUN_003E0448(uint32_t* arg0, uint32_t arg1);
uint32_t* FUN_003E04E0(uint32_t* arg0);
extern "C" uint32_t* Auto_003e2088(uint32_t* arg0) __asm__("Auto_003e2088");
extern "C" uint32_t* Auto_003e2088(uint32_t* arg0) {
uint32_t* r4 = arg0;
uint32_t base = DAT_003E2104;
r4[0] = base;
r4[4] = base + 0x4c;
r4[5] = base + 0x4c + 0x2c;
uint8_t* p = FUN_00357728();
if (p != 0) {
    p = FUN_00357728();
    if ((int8_t)p[8] != 0) {
        p = FUN_00357728();
        FUN_00409824(p);
        p = FUN_00357728();
        FUN_004095E0(p);
        p = FUN_00357728();
        FUN_00409754(p, &r4[4]);
        p = FUN_00357728();
        FUN_0040930C(p);
    }
}
r4[6] = 0;
FUN_003E0448(r4, 0);
return FUN_003E04E0(r4);
}
