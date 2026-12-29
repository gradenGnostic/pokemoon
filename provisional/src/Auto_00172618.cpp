// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t g_byte;
extern "C" void Auto_00172618(uint8_t arg0) __asm__("Auto_00172618");
extern "C" void Auto_00172618(uint8_t arg0) {
g_byte = (uint8_t)arg0;
}
