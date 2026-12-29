// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t g_002B4B40;
uint8_t* sub_0048BC90(uint32_t* arg0);
uint8_t* sub_0048BC28(uint32_t* arg0);
uint8_t* sub_0048BCFC(uint32_t* arg0);
extern "C" uint32_t* Auto_002b4ab4(uint32_t* arg0, uint32_t* arg1) __asm__("Auto_002b4ab4");
extern "C" uint32_t* Auto_002b4ab4(uint32_t* arg0, uint32_t* arg1) {
arg0[0] = 0;
arg0[1] = 0;
arg0[2] = 0;
if (arg1[0] == g_002B4B40) {
    uint32_t t = arg1[2] + 0xFF000000u;
    if (t <= 0x10000u) {
        uint8_t* a = sub_0048BC90(arg1);
        uint8_t* b = sub_0048BC28(arg1);
        uint8_t* c = sub_0048BCFC(arg1);
        if (a != (uint8_t*)0 && b != (uint8_t*)0) {
            arg0[0] = (uint32_t)(uintptr_t)(a + 8);
            arg0[1] = (uint32_t)(uintptr_t)(b + 8);
            if (c != (uint8_t*)0) {
                arg0[2] = (uint32_t)(uintptr_t)(c + 8);
            }
        }
    }
}
return arg0;
}
