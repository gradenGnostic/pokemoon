// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t g_003E6BE8;
extern "C" void Auto_003e6be8(uint8_t arg0) __asm__("Auto_003e6be8");
extern "C" void Auto_003e6be8(uint8_t arg0) {
g_003E6BE8 = static_cast<uint8_t>(arg0 | g_003E6BE8);
}
