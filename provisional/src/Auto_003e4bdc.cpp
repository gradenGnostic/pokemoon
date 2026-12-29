// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* g_state[8];
void* fn_00105500(uint32_t, void*);
void* fn_0035bd04(void*, uint32_t, void*);
void* fn_001089d0(void*, uint32_t);
extern "C" void Auto_003e4bdc(void* arg0) __asm__("Auto_003e4bdc");
extern "C" void Auto_003e4bdc(void* arg0) {
void* p;
void* alloc1;
void* alloc2;
uint8_t* fillptr;

p = fn_00105500(0x14u, arg0);
if (p != 0) {
    p = fn_0035bd04(p, 0x800u, arg0);
}
g_state[0] = p;

p = fn_00105500(0x14u, arg0);
if (p != 0) {
    p = fn_0035bd04(p, 0xc00u, arg0);
}
g_state[1] = p;

alloc1 = fn_001089d0(arg0, 0x800u);
g_state[2] = alloc1;
alloc2 = fn_001089d0(arg0, 0x800u);
g_state[3] = alloc2;

fillptr = (uint8_t*)g_state[2];
for (uint32_t i = 0; i < 0x800u; ++i) {
    fillptr[i] = 0xFFu;
}
fillptr = (uint8_t*)alloc2;
for (uint32_t i = 0; i < 0x800u; ++i) {
    fillptr[i] = 0xFFu;
}

p = fn_00105500(0x14u, arg0);
if (p != 0) {
    p = fn_0035bd04(p, 0x1000u, arg0);
}
g_state[4] = p;

p = fn_00105500(0x14u, arg0);
if (p != 0) {
    p = fn_0035bd04(p, 0xc00u, arg0);
}
g_state[5] = p;

alloc1 = fn_001089d0(arg0, 0x800u);
g_state[6] = alloc1;
alloc2 = fn_001089d0(arg0, 0x800u);
g_state[7] = alloc2;

fillptr = (uint8_t*)g_state[6];
for (uint32_t i = 0; i < 0x800u; ++i) {
    fillptr[i] = 0xFFu;
}
fillptr = (uint8_t*)alloc2;
for (uint32_t i = 0; i < 0x800u; ++i) {
    fillptr[i] = 0xFFu;
}
}
