// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00133868(uint8_t* arg0, uint32_t* arg1, int32_t* arg2);
extern "C" void Auto_001334dc(uint8_t* arg0, uint32_t* arg1, int32_t* arg2) __asm__("Auto_001334dc");
extern "C" void Auto_001334dc(uint8_t* arg0, uint32_t* arg1, int32_t* arg2) {
uint8_t ip = *(arg0 - 8);
uint8_t r6b = *(arg0 - 1);
if (ip > r6b) {
    ip = r6b;
}
if (ip == 9) {
    ip = 3;
}
uint32_t r6 = (*arg1) >> 28;
if (r6 >= ip) {
    r6 = r6 + 1;
}
int32_t r7;
if (r6 < 9) {
    ip = (uint8_t)r6;
    r7 = 4;
} else {
    r7 = 1;
}
*arg0 = ip;
*arg1 = (*arg1) << r7;
*arg2 = (*arg2) - r7;
if (*arg2 < 0) {
    FUN_00133868(arg0, arg1, arg2);
}
}
