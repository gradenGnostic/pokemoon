// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_002bc930(uint8_t* arg0, uint32_t arg1, float arg2) __asm__("Auto_002bc930");
extern "C" void Auto_002bc930(uint8_t* arg0, uint32_t arg1, float arg2) {
*(float*)(arg0 + (arg1 * 4) + 0x38) = arg2;
}
