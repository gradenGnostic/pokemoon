// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uintptr_t g_438928;
extern "C" void Auto_004388f0(uint8_t* arg0, uint8_t* arg1, uint8_t* arg2, uint8_t* arg3) __asm__("_ZN8Savedata10ResortSave16GetAdventureTimeEPhS1_S1_");
extern "C" void Auto_004388f0(uint8_t* arg0, uint8_t* arg1, uint8_t* arg2, uint8_t* arg3) {
*arg1 = *(uint8_t*)(arg0 + g_438928);
*arg2 = *(arg0 + 0x56e9u);
*arg3 = *(arg0 + 0x56e8u);
return;
}
