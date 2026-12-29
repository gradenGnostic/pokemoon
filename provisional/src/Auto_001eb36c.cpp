// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00588d30(void* arg0);
extern "C" void Auto_001eb36c(uint8_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_001eb36c");
extern "C" void Auto_001eb36c(uint8_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint8_t* r4 = arg0 + 0x10;
arg0[0x20] = 2;
uint8_t* r0 = (uint8_t*)FUN_00588d30(r4);
if (r0 != 0) {
    r0 = (uint8_t*)(uintptr_t)*(uint32_t*)(r4 + 4);
}
r0[0x221] = 1;
}
