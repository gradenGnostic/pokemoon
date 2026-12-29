// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t lit_00476AEC;
uint32_t *FUN_004768e4(uint32_t arg0, uint32_t *arg1, uint32_t arg2);
extern "C" uint32_t* Auto_00476a98(uint8_t* arg0, uint32_t* arg1, int32_t arg2) __asm__("Auto_00476a98");
extern "C" uint32_t* Auto_00476a98(uint8_t* arg0, uint32_t* arg1, int32_t arg2) {
uint32_t b0 = arg0[0];
uint32_t b1 = arg0[1];
uint32_t b2 = arg0[2];
uint32_t v = ((b0 != 0u) ? 1u : 0u) | (b2 << 4) | (b1 << 8);
arg1[0] = v;
arg1[1] = lit_00476AEC;
{
    uint32_t *out = arg1 + 2;
    if (arg2 == 0) {
        return out;
    }
    return FUN_004768e4(*(uint32_t *)(arg0 + 4) + 0x7Cu, out, 1u);
}
}
