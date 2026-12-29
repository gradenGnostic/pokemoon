// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t *g_sortCondStyleBase;
extern uint32_t g_sortCondPair_42C060[2];
void sub_42C454(void*, uint32_t, uint32_t);
void sub_42C88C(void*, uint32_t, uint32_t);
extern "C" void Auto_0042c038(void* arg0, int32_t arg1) __asm__("_ZN8PokeTool11PokemonSort17SetConditionStyleENS_10ExtendData9StyleTypeE");
extern "C" void Auto_0042c038(void* arg0, int32_t arg1) {
g_sortCondStyleBase[(uintptr_t)arg0] = (uint8_t)arg1;
if (arg1 == 14) {
    sub_42C88C(arg0, g_sortCondPair_42C060[0], g_sortCondPair_42C060[1]);
} else {
    sub_42C454(arg0, g_sortCondPair_42C060[0], g_sortCondPair_42C060[1]);
}
}
