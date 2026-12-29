// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_0013f9a0(uint8_t arg0, int32_t arg1) __asm__("Auto_0013f9a0");
extern "C" void Auto_0013f9a0(uint8_t arg0, int32_t arg1) {
uint8_t* r2 = (uint8_t*)(*(uint32_t*)0x0013F9C4);
if (arg1 != 0) {
    *r2 = arg0;
} else if (*r2 == 0) {
    *r2 = arg0;
}
}
