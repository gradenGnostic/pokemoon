// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t* DAT_00170B0C;
void FUN_0010ef70(void* arg0, uint32_t arg1, uint32_t arg2);
extern "C" void Auto_00170adc(uint32_t* arg0) __asm__("Auto_00170adc");
extern "C" void Auto_00170adc(uint32_t* arg0) {
uint32_t tmp[2];
FUN_0010ef70((void*)tmp, *DAT_00170B0C, 0);
arg0[0] = tmp[0];
arg0[1] = tmp[1];
}
