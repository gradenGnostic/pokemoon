// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_0013bbb8(uint32_t arg0);
extern uint32_t DAT_00147B84;
extern "C" uint32_t Auto_00147b64(uint8_t* arg0, int32_t arg1, uint32_t* arg2, uint32_t arg3) __asm__("Auto_00147b64");
extern "C" uint32_t Auto_00147b64(uint8_t* arg0, int32_t arg1, uint32_t* arg2, uint32_t arg3) {
uint32_t r4 = 0;
uint32_t v = *(uint32_t*)(arg0 + 4);
if (FUN_0013bbb8(v) != 0) {
    r4 = DAT_00147B84;
}
return r4;
}
