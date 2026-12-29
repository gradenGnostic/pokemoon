// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t f_0049103C(void*);
extern uint32_t f_00491D34(void*);
extern uint32_t f_00491F88(void*);
extern uint32_t f_00491EF8(void*);
extern uint32_t f_00491BE4(void*);
extern void f_00315158(uint32_t, uint32_t);
extern uint32_t f_0031679C(uint32_t);
extern "C" uint32_t Auto_0031b6e4(void* arg0) __asm__("_ZNK3pml8pokepara9CoreParam8GetLevelEv");
extern "C" uint32_t Auto_0031b6e4(void* arg0) {
void* c = *(void**)((uint8_t*)arg0 + 0xC);
if (f_0049103C(c) != 0) {
    return f_00491D34(c);
}
uint32_t a = f_00491F88(c);
uint32_t b = f_00491EF8(*(void**)((uint8_t*)arg0 + 0xC));
uint32_t d = f_00491BE4(*(void**)((uint8_t*)arg0 + 0xC));
f_00315158(a, b);
uint32_t r4 = 1;
while (1) {
    uint32_t t = f_0031679C(r4);
    if (t > d) break;
    uint32_t n = r4 + 1;
    r4 = n & 0xFF;
    if (r4 > 0x64) break;
}
int32_t r = (int32_t)r4 - 1;
if (r <= 0) return 1;
return (uint32_t)r & 0xFF;
}
