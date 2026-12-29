// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t** DAT_00344ee4;
extern uint32_t DAT_00344ee8;
void FUN_001074bc(uint32_t, uint32_t, uint32_t);
extern "C" uint32_t* Auto_00344e78(uint32_t* arg0, uint32_t arg1) __asm__("Auto_00344e78");
extern "C" uint32_t* Auto_00344e78(uint32_t* arg0, uint32_t arg1) {
uint32_t* obj = arg0;
if (*DAT_00344ee4 != 0) {
    FUN_001074bc(0, 0, 0);
}
*DAT_00344ee4 = obj;
obj[3] = 0;
obj[0] = DAT_00344ee8;
obj[4] = 0;
obj[5] = 0;
*(uint32_t*)((uint8_t*)obj + 0x18) = 0;
*(uint32_t*)((uint8_t*)obj + 0x1c) = arg1;
obj[8] = 0;
obj[9] = 0;
*((uint8_t*)obj + 0x28) = 0;
obj[1] = 0;
obj[2] = 0;
return obj;
}
