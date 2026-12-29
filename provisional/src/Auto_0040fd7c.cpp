// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_0040fd7c(void* arg0, uint8_t arg1, uint8_t arg2, uint8_t arg3, uint8_t arg4) __asm__("Auto_0040fd7c");
extern "C" void Auto_0040fd7c(void* arg0, uint8_t arg1, uint8_t arg2, uint8_t arg3, uint8_t arg4) {
uint8_t* p = (uint8_t*)arg0 + 0x1210;
p[0] = arg1;
p[1] = arg2;
p[2] = arg3;
p[3] = arg4;
}
