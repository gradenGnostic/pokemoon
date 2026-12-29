// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t FUN_00100ea4(const uint16_t*);
extern void FUN_00100d44(void*,const void*,uint32_t);
extern "C" void Auto_003ba7c8(uint16_t* arg0, uint32_t arg1, uint16_t* arg2) __asm__("Auto_003ba7c8");
extern "C" void Auto_003ba7c8(uint16_t* arg0, uint32_t arg1, uint16_t* arg2) {
uint32_t len = FUN_00100ea4(arg2);
uint32_t r1 = len + 1;
int32_t r4 = (int32_t)len - 1;
uint32_t r0 = 1;
if (r1 > 1) {
    while (true) {
        if (arg2[r4] == 0x2F) break;
        ++r0;
        if (!(r1 > r0)) break;
        --r4;
    }
}
if (r4 >= 0) {
    FUN_00100d44(arg0,arg2,(uint32_t)r4);
    arg0[r4] = 0;
}
}
