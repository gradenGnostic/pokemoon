// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_0013bb58(uint32_t arg0);
extern uint32_t DAT_00147B60;
extern "C" uint32_t Auto_00147b40(uint8_t* arg0, int32_t arg1, uint32_t* arg2, uint32_t arg3) __asm__("Auto_00147b40");
extern "C" uint32_t Auto_00147b40(uint8_t* arg0, int32_t arg1, uint32_t* arg2, uint32_t arg3) {
uint32_t r4 = 0;
uint32_t v = *(uint32_t*)(arg0 + 4);
if (FUN_0013bb58(v) != 0) {
    r4 = DAT_00147B60;
}
return r4;
}
