// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_0027f660;
extern uint32_t DAT_0027f664;
extern uint32_t DAT_0027f668;
extern uint32_t DAT_0027f66c;
void FUN_00280740(void *arg0);
void FUN_002806b8(void *arg0);
extern "C" void Auto_0027f5cc(uint32_t* arg0, uint32_t* arg1, uint32_t arg2) __asm__("Auto_0027f5cc");
extern "C" void Auto_0027f5cc(uint32_t* arg0, uint32_t* arg1, uint32_t arg2) {
uint32_t s[25];
uint32_t v;
s[0] = DAT_0027f660;
s[0x11] = 0;
s[0x12] = 0;
s[0x13] = 0;
s[0x14] = DAT_0027f664;
s[0x15] = DAT_0027f668;
s[0x16] = ~DAT_0027f664;
s[0x17] = ~DAT_0027f668;
s[0x18] = DAT_0027f66c;
FUN_00280740((void *)s);
FUN_002806b8((void *)s);
v = s[0x14];
arg0[0] = ((v & 0x000000FFu) << 24) | ((v & 0x0000FF00u) << 8) | ((v & 0x00FF0000u) >> 8) | ((v & 0xFF000000u) >> 24);
v = s[0x15];
arg0[1] = ((v & 0x000000FFu) << 24) | ((v & 0x0000FF00u) << 8) | ((v & 0x00FF0000u) >> 8) | ((v & 0xFF000000u) >> 24);
v = s[0x16];
arg0[2] = ((v & 0x000000FFu) << 24) | ((v & 0x0000FF00u) << 8) | ((v & 0x00FF0000u) >> 8) | ((v & 0xFF000000u) >> 24);
v = s[0x17];
arg0[3] = ((v & 0x000000FFu) << 24) | ((v & 0x0000FF00u) << 8) | ((v & 0x00FF0000u) >> 8) | ((v & 0xFF000000u) >> 24);
v = s[0x18];
arg0[4] = ((v & 0x000000FFu) << 24) | ((v & 0x0000FF00u) << 8) | ((v & 0x00FF0000u) >> 8) | ((v & 0xFF000000u) >> 24);
}
