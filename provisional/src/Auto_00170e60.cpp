// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint16_t g_00170e60_mask;
extern uint32_t g_00170e60_array[];
extern uint32_t g_00170e60_error;
void FUN_00107750(uint32_t);
extern "C" uint32_t* Auto_00170e60(uint32_t* arg0) __asm__("Auto_00170e60");
extern "C" uint32_t* Auto_00170e60(uint32_t* arg0) {
uint32_t r1 = 0;
uint16_t r2 = g_00170e60_mask;
while (r1 < 0x10u) {
    if (((r2 >> r1) & 1u) == 0u) break;
    ++r1;
}
if (r1 >= 0x10u) {
    r1 = 0xFFFFFFFFu;
} else {
    uint16_t r0 = (uint16_t)(r2 | (1u << r1));
    g_00170e60_mask = r0;
}
*arg0 = r1;
if (r1 == 0xFFFFFFFFu) {
    uint32_t r0 = g_00170e60_error;
    FUN_00107750(r0);
}
uint32_t r0 = *arg0;
g_00170e60_array[r0] = 0;
return arg0;
}
