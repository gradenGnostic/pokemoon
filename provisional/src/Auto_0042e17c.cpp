// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t sub_49255C(void* arg0);
extern int32_t sub_490A40(void* arg0, uint32_t arg1);
extern void sub_4920C4(void* arg0, uint32_t arg1);
extern uint32_t sub_4935AC(void* arg0);
extern uint32_t sub_4917BC(void* arg0);
extern const uint32_t g_42E290[15];
extern const uint32_t g_42E294[15];
extern const uint16_t g_42E298[12];
extern "C" uint32_t Auto_0042e17c(void* arg0) __asm__("_ZN8PokeTool14PresentPokemon12IsTradeEntryEPN3pml8pokepara9CoreParamE");
extern "C" uint32_t Auto_0042e17c(void* arg0) {
uint32_t v0;
uint32_t v1;
uint32_t v2;
uint32_t v3;
uint32_t i;
v0 = sub_49255C(arg0);
for (i = 0; i < 15; i++) {
    if (sub_490A40(arg0, g_42E290[i]) != 0) {
        sub_4920C4(arg0, v0);
        return 0;
    }
}
sub_4920C4(arg0, v0);
v0 = sub_49255C(arg0);
v1 = sub_4935AC(arg0);
v2 = sub_4917BC(arg0);
sub_4920C4(arg0, v0);
if (g_42E294[0] == v2) {
    v3 = 1;
} else {
    v3 = 0;
    for (i = 1; i < 15; i += 2) {
        if (g_42E294[i] == v2 || g_42E294[i + 1] == v2) {
            v3 = 1;
            break;
        }
    }
}
if (v3 != 0) {
    for (i = 0; i < 12; i += 2) {
        if ((uint32_t)g_42E298[i] == v1 || (uint32_t)g_42E298[i + 1] == v1) {
            return 0;
        }
    }
} else {
    return 1;
}
return 1;
}
