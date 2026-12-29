// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern const uint8_t g_001005ee[];
extern const uint8_t g_001005f0[];
void FUN_002fe3f8(uint32_t* arg0, uint32_t arg1, const uint8_t* arg2, uint32_t arg3);
extern "C" void Auto_00100584(uint32_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_00100584");
extern "C" void Auto_00100584(uint32_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint32_t idx = 0;
uint8_t* buf = (uint8_t*)arg0 + 0x24;
uint32_t lo = arg2;
uint32_t hi = arg3;
while ((lo | hi) != 0U) {
    buf[idx] = (uint8_t)((lo & 7U) + 0x30U);
    idx++;
    lo = (lo >> 3) | (hi << 29);
    hi = hi >> 3;
}
uint32_t flags = arg0[0];
uint32_t mode = 0;
const uint8_t* str = g_001005ee;
if ((flags & 8U) != 0U) {
    if (((flags & 0x20U) | idx) != 0U) {
        arg0[7] = arg0[7] - 1U;
        mode = 1;
        str = g_001005f0;
    }
}
FUN_002fe3f8(arg0, idx, str, mode);
}
