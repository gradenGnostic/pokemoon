// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* sub_00232050();
extern "C" uint32_t sub_001e12d4(void*, uint32_t);
extern "C" void sub_0017c1c0(void*, uint32_t, void*, uint32_t);
extern "C" void sub_00230218(void*, uint32_t);
extern uint32_t lit_001d2d94;
extern uint32_t lit_001d2d98;
extern "C" void Auto_001d2d64(uint32_t* arg0) __asm__("Auto_001d2d64");
extern "C" void Auto_001d2d64(uint32_t* arg0) {
uint32_t* r4 = arg0;
uint32_t* r1 = (uint32_t*)r4[0x78 >> 2];
if (r1 != 0) {
    uint32_t* r0 = (uint32_t*)r1[1];
    uint32_t* vt = (uint32_t*)r0[0];
    reinterpret_cast<void(*)(uint32_t*)>(static_cast<uintptr_t>(vt[0x40 >> 2]))(r0);
    r4[0x78 >> 2] = 0;
}
uint32_t lit1 = lit_001d2d94;
uint32_t lit2 = lit_001d2d98;
uint32_t r8 = 4;
uint32_t r7 = 0x73;
void* r0g = sub_00232050();
uint32_t* ptr = (uint32_t*)r0g;
uint32_t r1v = r4[0x178 >> 2];
uint32_t r0val = ptr[0x10 >> 2];
uint32_t cond = (uint32_t)(uintptr_t)sub_001e12d4((void*)static_cast<uintptr_t>(r0val), r1v);
if (cond != 0) {
    uint8_t sp[0x10];
    *reinterpret_cast<uint32_t*>(sp) = lit1;
    *reinterpret_cast<uint32_t*>(sp + 4) = lit2;
    *reinterpret_cast<uint32_t*>(sp + 8) = r7;
    sub_0017c1c0((void*)static_cast<uintptr_t>(cond), r8, (void*)sp, 1u);
}
sub_00230218((void*)r4, 5u);
}
