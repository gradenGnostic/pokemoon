// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t g_state[];
extern "C" void Auto_00107c5c(uint8_t arg0) __asm__("Auto_00107c5c");
extern "C" void Auto_00107c5c(uint8_t arg0) {
g_state[0xB] = arg0;
}
