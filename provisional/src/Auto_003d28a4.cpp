// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t g_003D28A4[];
extern "C" void Auto_003d28a4(uint32_t arg0) __asm__("Auto_003d28a4");
extern "C" void Auto_003d28a4(uint32_t arg0) {
*reinterpret_cast<uint32_t*>(g_003D28A4 + 0x14) = arg0;
}
