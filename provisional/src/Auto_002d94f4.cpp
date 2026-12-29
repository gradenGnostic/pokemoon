// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_002d94f4(uint32_t arg0, uint8_t* arg1, const uint8_t* arg2) __asm__("Auto_002d94f4");
extern "C" void Auto_002d94f4(uint32_t arg0, uint8_t* arg1, const uint8_t* arg2) {
(void)arg0;
if (arg1 == 0) {
    ((void (*)(uint32_t, uint32_t, uint32_t, uint32_t))0x0035BE88u)(0, 0, 0, 0);
    return;
}
{
    uint32_t i;
    uint8_t *d = arg1 + 0x1C;
    for (i = 0; i < 12; ++i) {
        d[i] = arg2[i];
    }
}
{
    uint8_t b = *(arg1 + 0x44);
    *(arg1 + 0x44) = (uint8_t)((b & 0xEFu) | 0x10u);
}
}
