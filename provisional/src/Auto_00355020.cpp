// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00355020(uint8_t* arg0, uint32_t arg1) __asm__("Auto_00355020");
extern "C" void Auto_00355020(uint8_t* arg0, uint32_t arg1) {
uint8_t* base;
if (*(uint8_t*)(arg0 + 0x91) == 0) {
    return;
}
base = *(uint8_t**)(arg0 + 4);
if (base == 0) {
    return;
}
if ((uint32_t)*(uint8_t*)(arg0 + 0x1e) <= arg1) {
    return;
}
*(uint8_t*)(*(uint8_t**)(base + arg1 * 104) + 0x45) = 0xff;
}
