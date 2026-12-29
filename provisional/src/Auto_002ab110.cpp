// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t g_002AB198;
extern uint32_t g_002AB19C;
extern uint32_t g_002AB1A0;
extern uint32_t g_002AB1A4;
extern void sub_002B6CD8(void*, void*);
extern void sub_00100F1C(void*, uint32_t, uint32_t, uint32_t);
extern void* sub_0030181C(void*);
extern "C" void* Auto_002ab110(uint8_t* arg0) __asm__("Auto_002ab110");
extern "C" void* Auto_002ab110(uint8_t* arg0) {
*(uint32_t*)(arg0 + 0) = g_002AB198;
if (*(arg0 + 0x59) == 0) {
    int32_t i = 0;
    while (i < 4) {
        sub_002B6CD8((void*)(arg0 + 8 + (i << 4)), (void*)arg0);
        i++;
    }
    *(arg0 + 0x59) = 1;
    *(arg0 + 0x58) = 0;
    *(uint32_t*)(arg0 + 4) = 0;
    *(uint32_t*)(arg0 + 0x4c) = g_002AB1A0;
    *(uint32_t*)(arg0 + 0x48) = g_002AB1A0;
    *(uint32_t*)(arg0 + 0x50) = g_002AB19C;
    *(uint32_t*)(arg0 + 0x54) = g_002AB19C;
}
sub_00100F1C((void*)(arg0 + 8), g_002AB1A4, 0x10u, 4u);
return sub_0030181C((void*)arg0);
}
