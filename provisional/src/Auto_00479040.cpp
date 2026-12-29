// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void f_0017B020(void*);
extern void f_002868F0(uint32_t, void*, void*, uint32_t);
extern void f_0031F46C(void*, void*, uint32_t);
extern void f_001794D4(void*, void*);
extern uint32_t g_004790C4;
extern "C" void Auto_00479040(void* arg0, void* arg1) __asm__("Auto_00479040");
extern "C" void Auto_00479040(void* arg0, void* arg1) {
uint8_t buf[280];
*(uint16_t*)buf = 0;
if (*(uint8_t*)((uint8_t*)arg1 + 100) == 0) f_0017B020(arg1);
uint8_t* q = *(uint8_t**)((uint8_t*)arg1 + 4);
uint32_t w = *(uint32_t*)(q + 8);
w = (w >> 24) | ((w >> 8) & 0x0000FF00u) | ((w << 8) & 0x00FF0000u) | (w << 24);
if (w != 0) {
    f_002868F0(2u, (void*)(q + 8), (void*)(buf + 256), 20u);
    f_0031F46C((void*)(buf + 256), (void*)buf, 128u);
}
*(uint32_t*)arg0 = g_004790C4;
f_001794D4((void*)((uint8_t*)arg0 + 4), (void*)buf);
}
