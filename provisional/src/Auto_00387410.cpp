// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_00387410(uint8_t* arg0, uint32_t arg1, uint16_t* arg2, uint32_t* arg3) __asm__("Auto_00387410");
extern "C" uint32_t Auto_00387410(uint8_t* arg0, uint32_t arg1, uint16_t* arg2, uint32_t* arg3) {
uint8_t *base = *(uint8_t **)arg0;
if (base == 0) {
    return 0;
}
{
    uint32_t off = arg1 * 28;
    *(uint16_t *)arg2 = *(uint16_t *)(base + off + 6);
    *(uint32_t *)arg3 = *(uint32_t *)(base + off + 0x14);
    {
        uint32_t v = *(uint32_t *)(base + off + 0x18);
        *(uint32_t *)((uint8_t *)arg3 + 8) = v;
        return v;
    }
}
}
