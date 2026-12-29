// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0035BE88(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);
extern const uint32_t g_literal_003807D8;
extern "C" void Auto_00380788(uint8_t* arg0) __asm__("Auto_00380788");
extern "C" void Auto_00380788(uint8_t* arg0) {
uint8_t *p = *(uint8_t **)(arg0 + 0x50);
if (p == 0) {
    return;
}
uint8_t *q = *(uint8_t **)(p + 0x90);
if (q == 0) {
    FUN_0035BE88(0, 0, 0, 0);
    return;
}
{
    uint32_t v = g_literal_003807D8;
    *(uint32_t *)(q + 0x1ec) = v;
    *(uint32_t *)(q + 0x1f0) = v;
    *(uint32_t *)(q + 0x1f4) = v;
}
*(uint8_t *)(q + 0x1e8) = 0;
}
