// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t FUN_00117624(uint32_t*, uint32_t, uint32_t);
extern uint8_t* DAT_00287dc4;
extern "C" uint32_t Auto_00287d9c(uint8_t* arg0, uint32_t* arg1, uint32_t arg2) __asm__("Auto_00287d9c");
extern "C" uint32_t Auto_00287d9c(uint8_t* arg0, uint32_t* arg1, uint32_t arg2) {
uint32_t v = *(uint32_t*)(arg0 + 0x24);
if ((v & 2u) != 0) {
    uint8_t* g = DAT_00287dc4;
    return FUN_00117624(arg1, arg2, *(uint32_t*)(g + 8));
}
return v;
}
