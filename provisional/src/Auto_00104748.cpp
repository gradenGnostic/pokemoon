// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern int32_t FUN_00104e58(void);
extern int32_t FUN_00104de0(void);
extern uint8_t g_00104748_base[];
extern "C" void Auto_00104748() __asm__("Auto_00104748");
extern "C" void Auto_00104748() {
int32_t t = FUN_00104e58();
int32_t lo_s = t * 10;
uint32_t lo = (uint32_t)lo_s;
uint32_t hi = (lo_s < 0) ? 0xFFFFFFFFu : 0u;
*(uint32_t*)(g_00104748_base + 0x18) = lo;
*(uint32_t*)(g_00104748_base + 0x1c) = hi;
if (FUN_00104de0() != 0) {
    g_00104748_base[1] = 1;
}
if (g_00104748_base[1] != 0) {
    g_00104748_base[0] = 1;
} else {
    uint32_t hi2 = *(uint32_t*)(g_00104748_base + 0x1c);
    uint32_t lo2 = *(uint32_t*)(g_00104748_base + 0x18);
    if ((hi2 | lo2) != 0) {
        g_00104748_base[0] = 1;
    }
}
return;
}
