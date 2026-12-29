// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_00361d00;
extern float DAT_00361cfc;
extern "C" void Auto_00361cdc(uint32_t* arg0) __asm__("Auto_00361cdc");
extern "C" void Auto_00361cdc(uint32_t* arg0) {
arg0[1] = 0;
arg0[0] = DAT_00361d00;
arg0[2] = 0;
*(float*)((uint8_t*)arg0 + 0xc) = DAT_00361cfc;
}
