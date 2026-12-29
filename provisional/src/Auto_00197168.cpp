// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t g_unk_001971e4;
extern "C" void Auto_00197168(uint8_t* arg0, int32_t* arg1, uint8_t* arg2) __asm__("Auto_00197168");
extern "C" void Auto_00197168(uint8_t* arg0, int32_t* arg1, uint8_t* arg2) {
int32_t delta = *arg1 - *(int32_t*)(arg2 + 0x100);
if (*(arg0 + 0xd4)) {
    *(arg0 + 0xd4) = 0;
    *(uint32_t*)(arg0 + 0xc8) = (uint32_t)delta << 3;
    *(uint32_t*)(arg0 + 0xcc) = (uint32_t)delta << 1;
    *(int32_t*)(arg0 + 0xd0) = delta;
} else {
    uint32_t old8 = *(uint32_t*)(arg0 + 0xc8);
    int32_t r2v = delta - (int32_t)(old8 >> 3);
    *(uint32_t*)(arg0 + 0xc8) = old8 + (uint32_t)r2v;
    uint32_t oldc = *(uint32_t*)(arg0 + 0xcc);
    int32_t absr = r2v < 0 ? -r2v : r2v;
    *(int32_t*)(arg0 + 0xd0) = delta;
    *(uint32_t*)(arg0 + 0xcc) = oldc + (uint32_t)(absr - (int32_t)(oldc >> 2));
}
uint32_t c8 = *(uint32_t*)(arg0 + 0xc8);
uint32_t ip = c8 >> 3;
uint32_t cc = *(uint32_t*)(arg0 + 0xcc);
uint32_t r2val = (cc >> 2) << 2;
uint32_t sp0 = r2val;
uint32_t r4g = g_unk_001971e4;
uint32_t r1v = (r2val >= r4g) ? sp0 : r4g;
uint32_t r3v = *(uint32_t*)(arg0 + 0x32c);
r1v += ip;
if (r3v < r1v) r3v = r1v;
uint32_t r2b = *(uint32_t*)(arg0 + 0x330);
if (r2b < r1v) r1v = r2b;
*(uint32_t*)(arg0 + 0x32c) = r3v;
*(uint32_t*)(arg0 + 0x330) = r1v;
}
