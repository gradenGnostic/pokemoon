// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t g_sortCondPairBase_42C7A4[];
void sub_42C454(void*, uint32_t, uint32_t);
void sub_42C88C(void*, uint32_t, uint32_t);
extern "C" void Auto_0042c770(void* arg0, int32_t arg1, int32_t arg2) __asm__("_ZN8PokeTool11PokemonSort20SetConditionPokeTypeEhh");
extern "C" void Auto_0042c770(void* arg0, int32_t arg1, int32_t arg2) {
uint32_t a = g_sortCondPairBase_42C7A4[8];
uint32_t b = g_sortCondPairBase_42C7A4[9];
if (arg1 == 0x12 && arg2 == 0x12) {
    sub_42C88C(arg0, a, b);
} else {
    *(uint8_t*)((uint8_t*)arg0 + 0x10AC) = (uint8_t)arg1;
    *(uint8_t*)((uint8_t*)arg0 + 0x10AD) = (uint8_t)arg2;
    sub_42C454(arg0, a, b);
}
}
