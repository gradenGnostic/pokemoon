// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint64_t FUN_002fe3b4(uint32_t, uint32_t*);
void FUN_00100584(uint32_t*, uint32_t, uint32_t, uint32_t);
extern "C" void Auto_001005c8(uint32_t* arg0, uint32_t arg1, uint32_t* arg2) __asm__("Auto_001005c8");
extern "C" void Auto_001005c8(uint32_t* arg0, uint32_t arg1, uint32_t* arg2) {
uint32_t _t = *arg2;
uint64_t _r = FUN_002fe3b4(_t, arg0);
uint32_t _lo = (uint32_t)_r;
uint32_t _hi = (uint32_t)(_r >> 32);
FUN_00100584(arg0, _hi, _lo, 0);
}
