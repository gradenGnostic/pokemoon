// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t g0;
extern uint32_t g1;
extern uint32_t g2;
extern "C" void Auto_0047ce88(void* arg0, void* arg1) __asm__("Auto_0047ce88");
extern "C" void Auto_0047ce88(void* arg0, void* arg1) {
void* r4 = arg0;
void* r5 = (uint8_t*)arg1 + 0x105c;
void* v = *(void**)r5;
((void(*)(void*))((void**)v)[2])(r5);
void* r0 = (uint8_t*)arg1 + 0x1000;
int32_t high = *(int32_t*)((uint8_t*)r0 + 0x50);
if ((int32_t)high >= 0) {
    uint8_t flag = *(uint8_t*)((uint8_t*)r0 + 0x88);
    uint32_t c1 = g0;
    uint32_t c2 = (flag == 0) ? g1 : g2;
    *(uint32_t*)((uint8_t*)r4 + 8) = 0x73;
    *(uint32_t*)((uint8_t*)r4 + 4) = c1;
    *(uint32_t*)r4 = c2;
} else {
    uint32_t low = *(uint32_t*)((uint8_t*)r0 + 0x54);
    void* val = *(void**)((uint8_t*)r0 + 0x58);
    *(void**)((uint8_t*)r4 + 8) = val;
    *(uint32_t*)r4 = (uint32_t)high;
    *(uint32_t*)((uint8_t*)r4 + 4) = low;
}
void* v2 = *(void**)r5;
((void(*)(void*))((void**)v2)[3])(r5);
}
