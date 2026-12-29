// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00341cd4(uint32_t*);
void FUN_0033c7f0(uint32_t*, uint32_t, uint32_t, uint32_t);
extern "C" void Auto_003419e4(uint32_t* arg0, const uint8_t* arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_003419e4");
extern "C" void Auto_003419e4(uint32_t* arg0, const uint8_t* arg1, uint32_t arg2, uint32_t arg3) {
uint32_t local[4];
FUN_00341cd4(local);
uint32_t v = *(const uint32_t*)(arg1 + 4);
if (v != 0) {
    FUN_0033c7f0(&local[2], v, arg2, arg3);
    local[0] = local[2];
    local[1] = local[3];
} else {
    local[0] = local[0] | 0x4000000u;
}
arg0[0] = local[0];
arg0[1] = local[1];
}
