// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t* g_002aaa9c;
extern uint8_t g_002aaaa0[];
extern void* g_002aaaa8;
int32_t FUN_00302988(void*);
extern const float g_002aaaaC;
extern const float g_002aaaaD;
extern "C" void Auto_002aa964(uint8_t* arg0, uint32_t arg1) __asm__("Auto_002aa964");
extern "C" void Auto_002aa964(uint8_t* arg0, uint32_t arg1) {
uint8_t* base = *(uint8_t**)(arg0 + 4);
if (base == 0) return;
if (arg1 > (uint32_t)arg0[0]) return;
if (((*g_002aaa9c) & 1u) == 0) {
    if (FUN_00302988(g_002aaaa8) != 0) {
        float s0 = g_002aaaaC;
        float s1 = g_002aaaaD;
        *(float*)(g_002aaaa0 + 0) = s0;
        *(float*)(g_002aaaa0 + 4) = s0;
        *(float*)(g_002aaaa0 + 8) = s1;
        *(float*)(g_002aaaa0 + 12) = s0;
        *(float*)(g_002aaaa0 + 16) = s0;
        *(float*)(g_002aaaa0 + 20) = s1;
        *(float*)(g_002aaaa0 + 24) = s1;
        *(float*)(g_002aaaa0 + 28) = s1;
    }
}
uint32_t oldc = (uint32_t)arg0[1];
if ((int32_t)(arg1 - oldc) > 0) {
    uint32_t row;
    for (row = 0; row < 4; row++) {
        uint32_t j;
        for (j = oldc; j < arg1; j++) {
            uint8_t* dst = base + j * 32 + row * 8;
            uint8_t* src = g_002aaaa0 + row * 8;
            *(uint32_t*)(dst + 0) = *(uint32_t*)(src + 0);
            *(uint32_t*)(dst + 4) = *(uint32_t*)(src + 4);
        }
    }
}
arg0[1] = (uint8_t)arg1;
}
