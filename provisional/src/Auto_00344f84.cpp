// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t PTR_00344FA0;
extern "C" void* Auto_00344f84(uint32_t* arg0, uint32_t arg1, uint32_t arg2) __asm__("Auto_00344f84");
extern "C" void* Auto_00344f84(uint32_t* arg0, uint32_t arg1, uint32_t arg2) {
arg0[0] = PTR_00344FA0; *((uint8_t*)arg0 + 12) = 0; arg0[1] = arg1; arg0[2] = arg2; return arg0;
}
