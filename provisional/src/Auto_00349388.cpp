// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern const uint8_t* g_literal_003493F8;
extern "C" void Auto_00349388(void* arg0, void* arg1) __asm__("Auto_00349388");
extern "C" void Auto_00349388(void* arg0, void* arg1) {
uint8_t* l_p1 = (uint8_t*)arg0;
uint8_t* l_p2 = (uint8_t*)arg1;
uint8_t* l_a = l_p1 + 0x1b8;
uint8_t* l_b = l_p1 + 0x1b0;
*(uint32_t*)(l_p1 + 0x2c0) = *(uint32_t*)(l_p1 + 0x2c0) | 0xc00u;
if (l_a != 0) {
    uint32_t l_v = *(uint32_t*)(l_p2 + 0x18);
    l_a[4] = (uint8_t)(l_v != 0);
    *(float*)(l_a + 8) = (float)l_v;
}
if (l_b != 0) {
    uint8_t l_c = l_p2[0x14];
    l_b[0] = (uint8_t)(l_c != 0);
    l_b[2] = g_literal_003493F8[l_c];
}
return;
}
