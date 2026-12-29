// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t* g_base;
extern "C" void Auto_00279f98(uint32_t arg0, uint32_t arg1) __asm__("Auto_00279f98");
extern "C" void Auto_00279f98(uint32_t arg0, uint32_t arg1) {
*(uint32_t*)(g_base + 0x20) = arg0;
*(uint32_t*)(g_base + 0x60) = arg1;
}
