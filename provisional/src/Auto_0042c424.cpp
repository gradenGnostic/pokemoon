// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t *g_sortCondInitialBase;
extern uint32_t g_sortCondPair_42C450[2];
void sub_42C454(void*, uint32_t, uint32_t);
void sub_42C88C(void*, uint32_t, uint32_t);
extern "C" void Auto_0042c424(void* arg0, int32_t arg1) __asm__("_ZN8PokeTool11PokemonSort19SetConditionInitialEj");
extern "C" void Auto_0042c424(void* arg0, int32_t arg1) {
*(uint32_t*)(g_sortCondInitialBase + (uintptr_t)arg0) = (uint32_t)arg1;
if ((uint32_t)arg1 != 0xFFFFu) {
    sub_42C454(arg0, g_sortCondPair_42C450[0], g_sortCondPair_42C450[1]);
} else {
    sub_42C88C(arg0, g_sortCondPair_42C450[0], g_sortCondPair_42C450[1]);
}
}
