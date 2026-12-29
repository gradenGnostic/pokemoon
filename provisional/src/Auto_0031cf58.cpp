// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t f_004909e8(void*);
void f_003190a8(void*, uint32_t);
extern "C" void Auto_0031cf58(void* arg0, uint32_t arg1) __asm__("Auto_0031cf58");
extern "C" void Auto_0031cf58(void* arg0, uint32_t arg1) {
uint8_t* base = (uint8_t*)arg0;
uint32_t in = arg1;
void* c = *(void**)(base + 0xC);
uint32_t v = f_004909e8(c);
uint32_t b = v & 0xFF;
if (b == 0) return;
uint32_t hi = b & 0xF0;
uint32_t lo = b & 0x0F;
if (lo == 0) {
    hi = 0x10;
}
if (!((int32_t)in > (int32_t)lo || (int32_t)in > 4)) {
    hi = ((lo - in) | hi) & 0xFF;
}
if (hi == 0) {
    /* assembly zeroes r0-r3 here before reloading args; no observable side effect */
}
void* c2 = *(void**)(base + 0xC);
f_003190a8(c2, hi);
return;
}
