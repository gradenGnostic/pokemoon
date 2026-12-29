// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void f_0x287f60(uint8_t*, uint8_t*);
void f_0x287f9c(uint8_t*, uint8_t*);
extern "C" void Auto_002b45b0(uint8_t* arg0) __asm__("Auto_002b45b0");
extern "C" void Auto_002b45b0(uint8_t* arg0) {
uint8_t* r4 = arg0;
uint8_t r1 = *(uint8_t*)(r4 + 0x9d);
uint32_t r2 = *(uint32_t*)(r4 + 0x50);
uint8_t* r5 = *(uint8_t**)(r4 + 0x11c);
uint32_t r1v = (uint32_t)r1 + r2;
uint32_t r6 = r1v;
if (r6 > 0x7f) r6 = 0x7f;
f_0x287f60(r5 + 8, r4 + 0xf8);
uint8_t* r1p = *(uint8_t**)(r5 + 0xc);
uint8_t* r2p = r5 + 0xc;
if (r1p != r2p) {
    while (true) {
        uint8_t r4b = *(uint8_t*)(r1p - 0x5b);
        uint32_t r2v = *(uint32_t*)(r1p - 0xa8);
        uint32_t ip = 0x7f;
        uint32_t r3 = 0;
        uint32_t r2sum = r2v + (uint32_t)r4b;
        int32_t r2signed = (int32_t)r2sum;
        if (r2signed > 0x7f) r2v = ip;
        else if (r2signed < 0) r2v = r3;
        else r2v = r2sum;
        if (r2v > r6) break;
        r1p = *(uint8_t**)r1p;
        r2p = r5 + 0xc;
        if (r1p == r2p) break;
    }
}
f_0x287f9c(r5 + 8, r1p);
}
