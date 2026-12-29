// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00142a70(uint32_t* arg0, uint32_t arg1);
extern "C" void Auto_00141588(uint32_t* arg0, uint32_t arg1) __asm__("Auto_00141588");
extern "C" void Auto_00141588(uint32_t* arg0, uint32_t arg1) {
arg0[0] = arg1;
FUN_00142a70(arg0 + 1, arg1);
FUN_00142a70((uint32_t*)((uint8_t*)arg0 + 0x1c), arg1);
arg0[13] = 0;
arg0[14] = 0;
arg0[15] = 0;
}
