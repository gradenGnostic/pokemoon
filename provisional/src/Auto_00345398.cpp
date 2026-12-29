// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_00176430(uint32_t arg0, uint32_t* arg1);
extern "C" uint32_t Auto_00345398(uint8_t* arg0, const uint32_t* arg1) __asm__("Auto_00345398");
extern "C" uint32_t Auto_00345398(uint8_t* arg0, const uint32_t* arg1) {
uint32_t tmp[9];
tmp[0] = arg1[0];
tmp[1] = arg1[1];
tmp[2] = arg1[2];
tmp[3] = arg1[3];
tmp[4] = arg1[4];
tmp[5] = arg1[5];
tmp[6] = arg1[6];
tmp[7] = arg1[7];
tmp[8] = arg1[8];
return FUN_00176430(*(uint32_t*)(arg0 + 4), tmp);
}
