// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t* g_state;
extern "C" void Auto_0034c710(float arg0) __asm__("Auto_0034c710");
extern "C" void Auto_0034c710(float arg0) {
uint8_t* base = g_state;
uint8_t idx = base[0x14];
*(float*)(base + ((idx * 13) << 4) + 0x11c) = arg0;
}
