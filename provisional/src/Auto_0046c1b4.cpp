// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t *g_0046c1b4_state_ptr;
extern uint8_t *g_0046c1b4_table_ptr;
extern "C" void Auto_0046c1b4(uint32_t arg0, uint8_t* arg1) __asm__("Auto_0046c1b4");
extern "C" void Auto_0046c1b4(uint32_t arg0, uint8_t* arg1) {
uint8_t *out = (uint8_t *)arg1;
uint32_t value = *(uint32_t *)(g_0046c1b4_state_ptr + 0xC8);
for (uint32_t i = 0; i < 11; i++) {
    uint8_t threshold = *(g_0046c1b4_table_ptr + i * 4);
    if ((uint32_t)threshold <= arg0) {
        value = *(uint32_t *)(g_0046c1b4_table_ptr + i * 4);
        break;
    }
}
uint32_t count = 0;
uint32_t top = (value >> 24) & 0xFFU;
for (uint32_t i = 0; i < top; i++) {
    uint8_t *p = out + (count + i) * 0x18U;
    p[0] = 1;
    p[1] = 2;
}
count += top;
uint32_t mid = (value >> 16) & 0xFFU;
for (uint32_t i = 0; i < mid; i++) {
    uint8_t *p = out + (count + i) * 0x18U;
    p[0] = 1;
    p[1] = 1;
}
count += mid;
uint32_t lo = (value >> 8) & 0xFFU;
for (uint32_t i = 0; i < lo; i++) {
    uint8_t *p = out + (count + i) * 0x18U;
    p[0] = 1;
    p[1] = 0;
}
}
