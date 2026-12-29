// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_003b4638(uint32_t* arg0);
void FUN_003b45a0(uint32_t* arg0);
extern "C" void Auto_003b4528(uint32_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_003b4528");
extern "C" void Auto_003b4528(uint32_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint32_t tmp[2];
FUN_003b4638(tmp);
uint32_t lo = arg2;
uint32_t hi = arg3;
uint32_t b_lo = tmp[0];
uint32_t b_hi = tmp[1];
bool ge;
if ((int32_t)hi != (int32_t)b_hi) ge = (int32_t)hi > (int32_t)b_hi;
else ge = lo >= b_lo;
if (!ge) {
    FUN_003b4638(tmp);
    arg0[0] = tmp[0];
    arg0[1] = tmp[1];
    return;
}
FUN_003b45a0(tmp);
b_lo = tmp[0];
b_hi = tmp[1];
if ((int32_t)b_hi != (int32_t)hi) ge = (int32_t)b_hi > (int32_t)hi;
else ge = b_lo >= lo;
if (ge) {
    arg0[0] = lo;
    arg0[1] = hi;
    return;
}
FUN_003b45a0(tmp);
arg0[0] = tmp[0];
arg0[1] = tmp[1];
}
