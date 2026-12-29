// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t g_state[];
extern "C" uint32_t Auto_003b66e4(uint32_t arg0) __asm__("Auto_003b66e4");
extern "C" uint32_t Auto_003b66e4(uint32_t arg0) {
*(uint32_t *)(g_state + 0xc) = arg0;
g_state[2] = 1;
return arg0;
}
