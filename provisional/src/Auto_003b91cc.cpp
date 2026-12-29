// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern float g_float_003b91cc_a;
extern float g_float_003b91cc_b;
extern uint8_t g_format_003b91cc[];
uint32_t FUN_001002d8(int32_t arg0, uint32_t arg1, uint8_t *arg2, uint32_t arg3, float arg4);
extern "C" uint32_t Auto_003b91cc(int32_t arg0, uint32_t arg1, uint16_t* arg2, int32_t arg3) __asm__("Auto_003b91cc");
extern "C" uint32_t Auto_003b91cc(int32_t arg0, uint32_t arg1, uint16_t* arg2, int32_t arg3) {
float s0;
uint32_t value;

if (arg3 != 0) {
    s0 = g_float_003b91cc_a;
} else {
    s0 = g_float_003b91cc_b;
}

value = (uint32_t)*arg2 + 0x64;
return FUN_001002d8(arg0, arg1, g_format_003b91cc, value, s0);
}
