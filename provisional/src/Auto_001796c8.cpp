// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t* FUN_0017a570(uint32_t);
uint32_t* FUN_00179724(uint32_t*);
void FUN_00232a64(uint32_t*);
static uint32_t* g_00179720;
extern "C" void Auto_001796c8(int32_t* arg0) __asm__("Auto_001796c8");
extern "C" void Auto_001796c8(int32_t* arg0) {
if (!g_00179720) {
 uint32_t* a = FUN_0017a570(16);
 if (a) a = FUN_00179724(a);
 g_00179720 = a;
}
uint32_t* t = g_00179720;
uint32_t now[2];
FUN_00232a64(now);
uint32_t base0 = t[2];
uint32_t base1 = t[3];
uint32_t diff0 = now[0] - base0;
uint32_t diff1 = now[1] - base1;
if (now[0] < base0) diff1 -= 1;
arg0[0] = static_cast<int32_t>(diff0);
arg0[1] = static_cast<int32_t>(diff1);
}
