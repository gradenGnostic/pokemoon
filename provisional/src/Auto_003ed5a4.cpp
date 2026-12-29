// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_003ed5a4(int32_t arg0, uint16_t* arg1) __asm__("Auto_003ed5a4");
extern "C" void Auto_003ed5a4(int32_t arg0, uint16_t* arg1) {
if (arg0 != 0) {
    arg1[17] = 0x000B;
    arg1[0] = 1;
    arg1[1] = 1;
    arg1[2] = 4;
    arg1[3] = 0;
    arg1[4] = 0;
    arg1[5] = 0;
    arg1[6] = 0;
    arg1[7] = 0xFFFF;
    arg1[8] = 0xFFFF;
    arg1[9] = 0xFFFF;
    arg1[10] = 0;
    arg1[11] = 0;
    arg1[12] = 0xFFFF;
    arg1[13] = 4;
    arg1[14] = 0;
    arg1[15] = 0;
    arg1[16] = 0;
    arg1[18] = 0xFFFF;
} else {
    arg1[1] = 1;
    arg1[2] = 4;
    arg1[13] = 0x000B;
    arg1[17] = 6;
    arg1[0] = 0;
    arg1[3] = 0;
    arg1[4] = 0;
    arg1[5] = 0;
    arg1[6] = 0;
    arg1[7] = 0xFFFF;
    arg1[8] = 0xFFFF;
    arg1[9] = 0xFFFF;
    arg1[10] = 0;
    arg1[11] = 0;
    arg1[12] = 0xFFFF;
    arg1[14] = 0;
    arg1[15] = 0;
    arg1[16] = 0;
    arg1[18] = 0xFFFF;
}
}
