// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t FUN_002ff960(uint32_t arg0, uint32_t arg1, uint32_t *hi);
extern uint8_t *DAT_0028d584;
extern "C" uint8_t* Auto_0028d504(uint8_t* arg0, uint8_t* arg1, uint8_t* arg2) __asm__("Auto_0028d504");
extern "C" uint8_t* Auto_0028d504(uint8_t* arg0, uint8_t* arg1, uint8_t* arg2) {
uint32_t hi = 0;
FUN_002ff960(*(uint32_t *)(arg1 + 4), *(uint32_t *)arg2, &hi);
if (hi == 0) {
    uint8_t *base = *(uint8_t **)(&DAT_0028d584);
    uint16_t idx = *(uint16_t *)(arg0 + 0x88);
    *(uint16_t *)(arg0 + 0x88) = (uint16_t)(idx + 1);
    uint32_t slot = ((uint32_t)idx) & 0x1ff;
    float *dst = (float *)(arg1 + 0x24);
    float *src = (float *)(base + (slot * 12));
    float *inc = (float *)(arg2 + 4);
    dst[0] = dst[0] + (src[0] * inc[0]);
    dst[1] = dst[1] + (src[1] * inc[1]);
    dst[2] = dst[2] + (src[2] * inc[2]);
}
return arg2 + 0x10;
}
