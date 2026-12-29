// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_0014C498;
extern float DAT_0014C49C;
void FUN_002fe954(void* arg0, uint32_t arg1);
extern "C" void Auto_0014c46c(void* arg0) __asm__("_Z17BATTLE_SETUP_InitP18BATTLE_SETUP_PARAM");
extern "C" void Auto_0014c46c(void* arg0) {
FUN_002fe954(arg0, DAT_0014C498);
*((uint8_t*)arg0 + 0x13) = 10;
*((uint8_t*)arg0 + 0x14) = 0;
*((float*)((uint8_t*)arg0 + 0x324)) = DAT_0014C49C;
}
