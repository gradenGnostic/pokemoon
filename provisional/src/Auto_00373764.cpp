// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0036e30c(uint8_t*);
extern "C" void Auto_00373764(uint8_t* arg0) __asm__("Auto_00373764");
extern "C" void Auto_00373764(uint8_t* arg0) {
uint8_t* r5 = *(uint8_t**)(arg0 + 0x20);
if (r5 != 0) {
    uint8_t** vt = *(uint8_t***)r5;
    reinterpret_cast<void(*)(uint8_t*)>(vt[0])(r5);
    FUN_0036e30c(r5);
    *(uint8_t**)(arg0 + 0x20) = 0;
}
}
