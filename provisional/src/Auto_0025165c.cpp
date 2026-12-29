// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_00251670;
extern uint32_t FUN_00260d70(uint8_t* arg0);
extern "C" uint32_t Auto_0025165c(uint32_t arg0, uint8_t* arg1) __asm__("Auto_0025165c");
extern "C" uint32_t Auto_0025165c(uint32_t arg0, uint8_t* arg1) {
if (arg1 == 0) return DAT_00251670;
return FUN_00260d70(arg1);
}
