// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t g_u32_00373374;
extern uint16_t g_u16_00373378[256];
extern uint8_t g_u8_0037337c;
extern "C" void Auto_00373314() __asm__("Auto_00373314");
extern "C" void Auto_00373314() {
uint32_t r0;
uint32_t r1;
uint32_t r2;
uint32_t r3;
r2 = 0u;
do {
    r0 = r2;
    r3 = 4u;
    do {
        if ((r0 & 1u) != 0u) {
            r1 = g_u32_00373374 ^ (r0 >> 1);
        } else {
            r1 = r0 >> 1;
        }
        if ((r1 & 1u) != 0u) {
            r0 = g_u32_00373374 ^ (r1 >> 1);
        } else {
            r0 = r1 >> 1;
        }
        r3 = r3 - 1u;
    } while (r3 != 0u);
    g_u16_00373378[r2] = (uint16_t)r0;
    r2 = r2 + 1u;
} while (r2 < 0x100u);
g_u8_0037337c = 1u;
}
