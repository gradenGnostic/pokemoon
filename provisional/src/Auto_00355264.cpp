// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_00355574(uint8_t* arg0, uint8_t* arg1);
extern "C" uint32_t Auto_00355264(uint8_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_00355264");
extern "C" uint32_t Auto_00355264(uint8_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint8_t status;
uint32_t i = 0;
uint32_t r = 0;
for (;;) {
    r = FUN_00355574(arg0, &status);
    if (status == 0) {
        if (r != 1) break;
        i++;
        if (i >= (uint32_t)arg0[0x2A]) break;
    } else if (status == 1) {
        break;
    }
}
if (arg0[0x94] == 1) {
    arg0[0x94] = 2;
}
arg0[0x23] = arg0[0x2B];
arg0[0x2A] = arg0[0x2C];
return r;
}
