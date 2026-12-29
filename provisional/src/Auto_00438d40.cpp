// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t g_literal_00438D78;
extern "C" void Auto_00438d40(void* arg0, uint8_t* arg1, uint8_t* arg2, uint8_t* arg3) __asm__("_ZN8Savedata10ResortSave19GetPokemonEventTimeEPhS1_S1_");
extern "C" void Auto_00438d40(void* arg0, uint8_t* arg1, uint8_t* arg2, uint8_t* arg3) {
uint8_t* base = (uint8_t*)arg0;
*arg1 = base[g_literal_00438D78];
*arg2 = base[0x5676];
*arg3 = base[0x5675];
}
