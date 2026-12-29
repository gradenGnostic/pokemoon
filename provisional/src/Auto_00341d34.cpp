// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00341cd4(void* arg0);
extern "C" void Auto_00341d34(uint32_t* arg0, uint8_t* arg1) __asm__("Auto_00341d34");
extern "C" void Auto_00341d34(uint32_t* arg0, uint8_t* arg1) {
uint32_t buf[3];
FUN_00341cd4(buf);
*arg1 = 0;
arg0[0] = buf[0];
arg0[1] = buf[1];
}
