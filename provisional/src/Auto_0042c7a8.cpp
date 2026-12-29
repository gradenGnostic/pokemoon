// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t g_sortCondPair_42C7CC[2];
void sub_42C454(void*, uint32_t, uint32_t);
void sub_42C88C(void*, uint32_t, uint32_t);
extern "C" void Auto_0042c7a8(void* arg0, int32_t arg1) __asm__("_ZN8PokeTool11PokemonSort21SetConditionLocalAreaENS_10ExtendData9LocalAreaE");
extern "C" void Auto_0042c7a8(void* arg0, int32_t arg1) {
*(uint8_t*)((uint8_t*)arg0 + 0x10C0) = (uint8_t)arg1;
if (arg1 == 6) {
    sub_42C88C(arg0, g_sortCondPair_42C7CC[0], g_sortCondPair_42C7CC[1]);
} else {
    sub_42C454(arg0, g_sortCondPair_42C7CC[0], g_sortCondPair_42C7CC[1]);
}
}
