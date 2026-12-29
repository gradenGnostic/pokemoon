// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint8_t* FUN_004860b8(uint8_t* arg0);
extern "C" void Auto_0029e570(uint32_t* arg0, uint8_t* arg1, uint32_t arg2) __asm__("Auto_0029e570");
extern "C" void Auto_0029e570(uint32_t* arg0, uint8_t* arg1, uint32_t arg2) {
if (arg2 == 0u || arg2 == 1u) {
    *arg0 = *(uint32_t*)(arg1 + (uintptr_t)arg2 * 4u + 0x6Cu);
    return;
}
{
    uint32_t idx = arg2 - 2u;
    if (((*(uint16_t*)(arg1 + 0x74u) & 0x1000u) != 0u) && idx < 5u) {
        uint8_t* base = FUN_004860b8(arg1);
        uint32_t v = *(uint32_t*)(base + (idx % 5u) * 4u + 4u);
        *arg0 = v;
        return;
    }
}
*arg0 = 0xFFFFFFFFu;
}
