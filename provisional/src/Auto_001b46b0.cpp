// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_001b539c(void* arg0);
void FUN_0022fff8(void* arg0);
extern "C" void Auto_001b46b0(void* arg0) __asm__("Auto_001b46b0");
extern "C" void Auto_001b46b0(void* arg0) {
uint8_t v = ((uint8_t*)arg0)[0x22];
if (v != 5 && v != 0) {
    FUN_001b539c(arg0);
    FUN_0022fff8(arg0);
}
return;
}
