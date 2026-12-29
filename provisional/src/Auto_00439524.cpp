// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t* g_0x0043955c;
extern "C" void Auto_00439524(void* arg0, uint8_t* arg1, uint8_t* arg2, uint8_t* arg3) __asm__("_ZN8Savedata10ResortSave25GetWildPokemonServiceTimeEPhS1_S1_");
extern "C" void Auto_00439524(void* arg0, uint8_t* arg1, uint8_t* arg2, uint8_t* arg3) {
uint8_t v=g_0x0043955c[(uintptr_t)arg0];
*arg1=v;
*arg2=*reinterpret_cast<uint8_t*>((uintptr_t)arg0 + 0x5681u);
*arg3=*reinterpret_cast<uint8_t*>((uintptr_t)arg0 + 0x5680u);
}
