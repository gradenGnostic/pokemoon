// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t* g_base;
extern "C" void Auto_00279f58(uint8_t arg0) __asm__("Auto_00279f58");
extern "C" void Auto_00279f58(uint8_t arg0) {
g_base[0xa] = arg0;
}
