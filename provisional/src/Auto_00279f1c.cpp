// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t* g_base;
extern "C" void Auto_00279f1c(uint32_t arg0, uint32_t arg1) __asm__("Auto_00279f1c");
extern "C" void Auto_00279f1c(uint32_t arg0, uint32_t arg1) {
*(uint32_t*)(g_base + 0x2c) = arg0;
*(uint32_t*)(g_base + 0x6c) = arg1;
}
