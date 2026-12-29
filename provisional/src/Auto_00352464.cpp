// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t* g_003524c4;
extern void* g_003524c8;
void FUN_001074bc(uint32_t arg0, uint32_t arg1, uint32_t arg2);
void FUN_002c59fc(void* arg0);
void FUN_0029e7e4(void* arg0);
void FUN_0029dd90(uint32_t arg0, uint32_t arg1);
extern "C" void Auto_00352464() __asm__("Auto_00352464");
extern "C" void Auto_00352464() {
uint8_t* l_g = g_003524c4;
if (l_g[0] == 0) {
    return;
}
if (*(uint32_t*)(l_g + 8) != 0) {
    FUN_001074bc(0, 0, 0);
}
FUN_002c59fc(g_003524c8);
FUN_0029e7e4(*(void**)(l_g + 4));
FUN_0029dd90(0, 0);
l_g[0] = 0;
*(uint32_t*)(l_g + 8) = 0;
}
