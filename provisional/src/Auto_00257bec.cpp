// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t g_flag;
extern uint8_t g_value;
extern uint8_t* g_alt;
extern "C" uint8_t* Auto_00257bec(uint32_t arg0, uint8_t arg1) __asm__("Auto_00257bec");
extern "C" uint8_t* Auto_00257bec(uint32_t arg0, uint8_t arg1) {
if (g_flag == 0) {
    g_value = arg1;
    return (uint8_t*)0;
}
return g_alt;
}
