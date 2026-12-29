// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_004ad5e4(uint8_t* arg0, uint32_t arg1) __asm__("Auto_004ad5e4");
extern "C" uint32_t Auto_004ad5e4(uint8_t* arg0, uint32_t arg1) {
uint8_t *p = *(uint8_t **)(arg0 + 8);
if (arg1 == 0) {
    if (p == 0) return 0;
    float f = *(float *)(arg0 + 12);
    *(int32_t *)(p + 4) = 0;
    *(float *)(p + 8) = f;
    return 0;
}
if (arg1 == 1) {
    if (p == 0) return 0;
    *(int32_t *)(p + 4) = 1;
    return 0;
}
if (arg1 == 2) {
    if (p == 0) return 0;
    *(int32_t *)(p + 4) = 2;
    return 0;
}
return 1;
}
