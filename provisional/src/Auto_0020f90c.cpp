// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00240c90(void*, void*);
void FUN_001b9e24(void*, void*);
extern uint32_t DAT_0020f9e0;
extern void* DAT_0020f9e4;
extern uint32_t DAT_0020f9ec;
extern "C" void Auto_0020f90c(void* arg0) __asm__("Auto_0020f90c");
extern "C" void Auto_0020f90c(void* arg0) {
uint8_t* s = (uint8_t*)arg0;
uint8_t type = s[0xa8];
uint32_t field_d0 = *(uint32_t*)(s + 0xd0);
uint32_t d4_lo = *(uint32_t*)(s + 0xd4);
uint32_t d4_hi = *(uint32_t*)(s + 0xd8);
uint8_t buf[0x24];
if (type == 2) {
    uint32_t* p = (uint32_t*)buf;
    p[0] = field_d0;
    p[1] = d4_lo;
    p[2] = d4_hi;
    void** vt = *(void***)arg0;
    ((void(*)(void*, void*))(vt[13]))(arg0, buf);
    return;
}
uint32_t slot_c = DAT_0020f9e0;
*(uint32_t*)(buf + 0xc) = slot_c;
void* r = FUN_00240c90(buf, buf + 0xc);
if (field_d0 == *(uint32_t*)r && s[0x174] == 0) {
    s[0x174] = 1;
    uint8_t* base = (uint8_t*)DAT_0020f9e4;
    uint32_t lo = *(uint32_t*)(base + 0x58);
    uint32_t hi = *(uint32_t*)(base + 0x5c);
    *(uint32_t*)(buf + 0x10) = DAT_0020f9ec;
    *(uint32_t*)(buf + 0x14) = lo;
    *(uint32_t*)(buf + 0x18) = hi;
    *(void**)(buf + 0x1c) = (void*)0x0020F9E8;
    FUN_001b9e24(arg0, buf + 0x10);
} else {
    uint32_t i;
    for (i = 0; i < 12; ++i) {
        buf[0x10 + i] = s[0xd0 + i];
    }
    void** vt = *(void***)arg0;
    ((void(*)(void*, void*))(vt[13]))(arg0, buf + 0x10);
}
}
