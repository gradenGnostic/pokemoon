// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t LIT_0049BD34;
extern uint32_t LIT_0049BD38;
extern uint32_t LIT_0049BD3C;
extern uint64_t FUN_00478d6c(uint32_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4);
extern "C" uint64_t Auto_0049bce0(const uint32_t* arg0) __asm__("Auto_0049bce0");
extern "C" uint64_t Auto_0049bce0(const uint32_t* arg0) {
uint32_t lo = arg0[0];
uint32_t hi = arg0[1];
uint64_t prod64 = (uint64_t)lo * (uint64_t)LIT_0049BD34;
uint32_t prod_lo = (uint32_t)prod64;
uint32_t prod_hi = (uint32_t)(prod64 >> 32) + hi * LIT_0049BD34;
uint32_t prod[2];
prod[0] = prod_lo;
prod[1] = prod_hi;
return FUN_00478d6c(prod, prod_lo, LIT_0049BD38, LIT_0049BD3C, 0x1Au);
}
