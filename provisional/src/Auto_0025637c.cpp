// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern int32_t FUN_00260210(uint32_t arg0);
extern int32_t FUN_00258058(uint8_t* arg0);
extern uint32_t DAT_0025640c;
extern uint32_t DAT_00256410;
extern "C" uint32_t Auto_0025637c(uint32_t arg0) __asm__("Auto_0025637c");
extern "C" uint32_t Auto_0025637c(uint32_t arg0) {
*(uint16_t *)(arg0 + 0x294c) = 0;
if ((int32_t)FUN_00260210(0) < 0) return 0;
if (*(uint8_t *)(DAT_0025640c + arg0) == 0) return 1;
if ((int32_t)FUN_00258058((uint8_t *)(arg0 + 0x119c)) >= 0) return 1;
if (*(uint32_t *)DAT_00256410 == 0) return 0;
return 0;
}
