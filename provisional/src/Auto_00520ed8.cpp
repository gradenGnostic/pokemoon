// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t PTR_00520F04;
extern uint32_t PTR_00520F08;
extern uint32_t PTR_00520F0C;
uint32_t FUN_00106398(uint8_t* arg0, uint8_t* arg1);
extern "C" uint32_t Auto_00520ed8(uint32_t arg0, uint32_t arg1) __asm__("mwmomobiclipDecoderInitialize");
extern "C" uint32_t Auto_00520ed8(uint32_t arg0, uint32_t arg1) {
uint32_t* lptr = (uint32_t*)PTR_00520F08;
lptr[0] = arg0;
lptr[1] = arg1;
return FUN_00106398((uint8_t*)PTR_00520F0C, (uint8_t*)PTR_00520F04);
}
