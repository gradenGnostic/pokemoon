// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_002686C0;
uint32_t FUN_00268dbc(uint8_t* arg0, uint32_t arg1, uint32_t arg2);
extern "C" uint32_t Auto_00268698(uint8_t* arg0, uint32_t arg1, uint32_t arg2) __asm__("Auto_00268698");
extern "C" uint32_t Auto_00268698(uint8_t* arg0, uint32_t arg1, uint32_t arg2) {
if ((int32_t)*(uint32_t*)(arg0 + 4) <= 0) {
    return DAT_002686C0;
}
return FUN_00268dbc(arg0 + 0xc, arg1, arg2);
}
