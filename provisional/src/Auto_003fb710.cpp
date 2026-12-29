// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t FUN_003ffbdc();
extern "C" void FUN_00240c5c(void*, void*);
extern "C" void Auto_003fb710(uint32_t* arg0) __asm__("Auto_003fb710");
extern "C" void Auto_003fb710(uint32_t* arg0) {
uint32_t* o = arg0;
uint32_t r6 = FUN_003ffbdc();
uint8_t stk[16];
stk[12] = 0;
FUN_00240c5c(stk, stk + 12);
for (uint32_t i = 0; i < 4; ++i) {
    uint32_t val = o[i + 5];
    if (val != 0) {
        uint32_t* vtbl = *(uint32_t**)val;
        ((void(*)(uint32_t*, void*, uint32_t))vtbl[12])((uint32_t*)val, (void*)stk, r6);
    }
};
}
