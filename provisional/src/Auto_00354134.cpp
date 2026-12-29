// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_00354134(uint16_t* arg0, uint32_t arg1) __asm__("Auto_00354134");
extern "C" uint32_t Auto_00354134(uint16_t* arg0, uint32_t arg1) {
uint16_t v = arg0[0];
uint16_t n;
if (v != 0x10) {
    return 0;
}
n = arg0[1];
if (n > 0x10) {
    return 0;
}
if (n == 0) {
    return 0;
}
if ((uint32_t)(n - 1) > arg1) {
    return (uint32_t)*(uint16_t*)((uint8_t*)arg0 + 6 + arg1 * 2);
}
return 0;
}
