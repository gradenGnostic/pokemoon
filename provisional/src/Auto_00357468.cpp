// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t* g_slot_00357468;
void FUN_001074bc(uint32_t arg0, uint32_t arg1, uint32_t arg2);
extern "C" uint8_t* Auto_00357468(uint8_t* arg0) __asm__("Auto_00357468");
extern "C" uint8_t* Auto_00357468(uint8_t* arg0) {
if (g_slot_00357468 != (uint8_t*)0) {
    FUN_001074bc(0, 0, 0);
}
g_slot_00357468 = arg0;
*(uint32_t*)(arg0 + 0) = 0;
*(uint32_t*)(arg0 + 4) = 0;
*(uint32_t*)(arg0 + 8) = 0;
*(uint32_t*)(arg0 + 12) = 0;
*(uint32_t*)(arg0 + 16) = 0;
arg0[24] = 0;
*(uint32_t*)(arg0 + 20) = 0;
arg0[25] = 0;
*(uint32_t*)(arg0 + 28) = 0;
return arg0;
}
