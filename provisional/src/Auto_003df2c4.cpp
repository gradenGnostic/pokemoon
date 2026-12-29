// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint8_t* FUN_001048b4(void);
extern "C" uint32_t Auto_003df2c4(uint8_t* arg0) __asm__("Auto_003df2c4");
extern "C" uint32_t Auto_003df2c4(uint8_t* arg0) {
uint8_t* p = arg0;
uint32_t r = (uint32_t)*(p + 0x2e);
if (r == 1) {
    *(p + 4) = 2;
    return r;
}
r = (uint32_t)*(p + 4);
if (r != 1) {
    return r;
}
r = *(uint32_t*)(p + 0x24);
if (r == 0) {
    return r;
}
r = (uint32_t)*(p + 8);
if (r == 0) {
    return r;
}
{
    uint8_t* t = FUN_001048b4();
    return *(uint32_t*)(t + 0x20);
}
}
