// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t g_range_start[];
extern uint32_t g_range_end[];
extern "C" void Auto_00100024() __asm__("Auto_00100024");
extern "C" void Auto_00100024() {
uint32_t *p = g_range_start;
while (p < g_range_end) {
    *p++ = 0;
}
}
