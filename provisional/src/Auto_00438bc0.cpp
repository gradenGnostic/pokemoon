// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t g_literal_00438BF8;
extern "C" void Auto_00438bc0(void* arg0, uint8_t* arg1, uint8_t* arg2, uint8_t* arg3) __asm__("_ZN8Savedata10ResortSave18GetHotSpaBonusTimeEPhS1_S1_");
extern "C" void Auto_00438bc0(void* arg0, uint8_t* arg1, uint8_t* arg2, uint8_t* arg3) {
uint8_t* base = (uint8_t*)arg0;
*arg1 = base[g_literal_00438BF8];
*arg2 = base[0x5702];
*arg3 = base[0x5701];
}
