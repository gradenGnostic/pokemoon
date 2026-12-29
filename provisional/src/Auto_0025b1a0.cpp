// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t g_25B2D0[];
extern uint8_t g_25B2D4[];
extern uint8_t g_25B2D8[];
extern uint8_t g_25B2DC[];
extern uint8_t g_25B2E0[];
int32_t fn_0025DAAC(void *arg0, uint32_t arg1, void *arg2, uint32_t arg3);
void fn_0025C848(void *arg0);
void fn_00108304(void *arg0);
void fn_001083E4(void *arg0);
void fn_001082C4(void *arg0, uint32_t arg1);
void fn_0025DB1C(void *arg0);
extern "C" void Auto_0025b1a0() __asm__("_ZN2nn3snd3CTR14WaitForDspSyncEv");
extern "C" void Auto_0025b1a0() {
volatile uint32_t *counter;
uint32_t count;
counter = (volatile uint32_t *)(g_25B2D0 + 0x14);
count = *counter + 1u;
*counter = count;
if (g_25B2D4[2] != 0u) {
    if (fn_0025DAAC(g_25B2D0, count, g_25B2D8, 0u) == 0) {
        g_25B2D4[1] = 1u;
    } else {
        fn_0025C848(g_25B2D0);
        g_25B2D4[5] = 0u;
        *counter = *counter - 1u;
        return;
    }
}
if (g_25B2D4[1] != 0u) {
    *counter = *counter - 1u;
    fn_00108304(g_25B2DC);
    *counter = *counter + 1u;
    fn_001083E4(g_25B2DC);
}
if (g_25B2D4[3] != 0u) {
    fn_001082C4(g_25B2E0, 0u);
} else {
    fn_0025DB1C(g_25B2D0);
    fn_0025C848(g_25B2D0);
    g_25B2D4[5] = 0u;
}
*counter = *counter - 1u;
return;
}
