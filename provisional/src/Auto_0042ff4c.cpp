// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern const uint8_t g_pokeModelUpdateFlagTable[];
extern const float g_pokeModelUpdateStep;
extern void sub_00435F1C(uint32_t arg0);
extern void sub_0040FA34(uint32_t arg0, float arg1);
extern void sub_004334DC(uint32_t arg0);
extern "C" void Auto_0042ff4c(void* arg0) __asm__("_ZN8PokeTool15PokeModelSystem6UpdateEv");
extern "C" void Auto_0042ff4c(void* arg0) {
if (*(uint8_t*)((uint8_t*)arg0 + 0x18) == 0u) {
    return;
}
uint8_t* listPtr = (uint8_t*)(uintptr_t)*(uint32_t*)((uint8_t*)arg0 + 0x14);
uint8_t* node = (uint8_t*)(uintptr_t)*(uint32_t*)((uint8_t*)(uintptr_t)*(uint32_t*)listPtr + 4);
while (1) {
    uint32_t value = *(uint32_t*)(node + 8);
    if (value == 0u) {
        break;
    }
    if (g_pokeModelUpdateFlagTable[value] == 1u) {
        sub_00435F1C(value);
        sub_0040FA34(value, g_pokeModelUpdateStep);
        sub_004334DC(value);
    }
    node = (uint8_t*)(uintptr_t)*(uint32_t*)(node + 4);
}
}
