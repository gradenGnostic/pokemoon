// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* g_0x00226AC4;
extern void* g_0x00226AC8;
extern uint8_t g_0x00226ACC;
extern void* g_0x00226AD0;
extern void* g_0x00226AD4;
extern void* g_0x00226AD8;
extern void* g_0x00226ADC;
void* fn_0x236ed4(void*, void*);
void* fn_0x1e0c70(void*, void*);
void fn_0x236f84(void*);
void* fn_0x1c7808(void*);
extern "C" void* Auto_00226a48(void* arg0) __asm__("Auto_00226a48");
extern "C" void* Auto_00226a48(void* arg0) {
*((void**)arg0) = g_0x00226AC4;
uint32_t slot[2] = {0, 0};
void* t = fn_0x236ed4(slot, g_0x00226AC8);
void* x = fn_0x1e0c70((void*)((uint8_t*)arg0 + 4), t);
void* r4 = (void*)((uint8_t*)x - 4);
fn_0x236f84(slot);
void* r = fn_0x1c7808((void*)((uint8_t*)r4 + 0x2c));
r = (void*)((uint8_t*)r - 0x2c);
if (g_0x00226ACC == 0) {
    g_0x00226AD4 = g_0x00226AD0;
    g_0x00226ADC = g_0x00226AD8;
    g_0x00226ACC = 1;
}
return r;
}
