// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t g_0032F65C[];
extern const uint8_t g_0032F660[];
extern int32_t sub_00302988(void* arg0);
extern "C" void Auto_0032f5e8(uint32_t* arg0) __asm__("Auto_0032f5e8");
extern "C" void Auto_0032f5e8(uint32_t* arg0) {
uint8_t* g = g_0032F65C;
if (((*(uint32_t*)g) & 1) == 0) {
    if (sub_00302988((void*)g) != 0) {
        uint8_t* dst = g + 8;
        *(uint32_t*)(dst + 0) = 0;
        *(uint32_t*)(dst + 4) = 0;
        uint32_t i = 0;
        while (i < 8) {
            int8_t c = (int8_t)g_0032F660[i];
            if (c == 0) break;
            dst[i] = (uint8_t)c;
            i = i + 1;
        }
    }
}
arg0[0] = *(uint32_t*)(g + 8);
arg0[1] = *(uint32_t*)(g + 12);
}
