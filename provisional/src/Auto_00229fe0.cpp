// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* FUN_00240c90(void* arg0, const void* arg1);
extern "C" int32_t FUN_002298b0(void* arg0, const void* arg1);
extern "C" int32_t FUN_00483f30(void* arg0, const void* arg1);
extern "C" void* FUN_0047b5b4(void* arg0);
extern "C" void FUN_0019d4d0(uint32_t arg0, uint32_t arg1);
extern "C" void* FUN_00188fe8(void);
extern "C" uint64_t FUN_004840f4(void* arg0);
extern "C" void FUN_00232a64(void* arg0);
extern "C" int32_t FUN_001b9e24(void* arg0, const void* arg1);
extern uint32_t DAT_0022a118;
extern uint32_t DAT_0022a11c;
extern uint32_t DAT_0022a120;
extern uint32_t DAT_0022a124;
extern "C" int32_t Auto_00229fe0(void* arg0) __asm__("Auto_00229fe0");
extern "C" int32_t Auto_00229fe0(void* arg0) {
uint8_t* base = (uint8_t*)arg0;
if (*(uint8_t*)(base + 0x328) != 0) {
    uint32_t buf[4];
    buf[3] = DAT_0022a118;
    void* r = FUN_00240c90((void*)buf, (const void*)&buf[3]);
    return FUN_002298b0(arg0, r);
}
if (*(uint8_t*)(base + 0xf0) == 2) {
    uint8_t flag = 1;
    if (FUN_00483f30(base + 0x158, &flag) != 0) {
        uint8_t* p190 = *(uint8_t**)(base + 0x190);
        uint8_t* t = (uint8_t*)FUN_0047b5b4(p190);
        uint8_t* p190b = *(uint8_t**)(base + 0x190);
        uint8_t* inner = *(uint8_t**)(p190b + 0x78);
        *(uint32_t*)(inner + 0xc) = *(uint32_t*)(t + 0x1c);

        uint8_t* p190c = *(uint8_t**)(base + 0x190);
        uint8_t* r1v = *(uint8_t**)(p190c + 0x78);
        uint8_t* r5p = 0;
        if (r1v != 0) {
            uint8_t* r0v = *(uint8_t**)(r1v + 0x24);
            if (r0v != 0) {
                r5p = *(uint8_t**)(r0v + 0x10);
            }
        }
        *(uint32_t*)(r5p + 0x20) = (uint32_t)(uintptr_t)r1v;
        FUN_0019d4d0(*(uint32_t*)(r5p + 0x18), (uint32_t)(uintptr_t)r1v);
        uint32_t lo = *(uint32_t*)(r5p + 0x1c);
        uint32_t hi = *(uint32_t*)(r5p + 0x20);
        FUN_0019d4d0(lo, hi);

        uint8_t* r5res = (uint8_t*)FUN_00188fe8();
        uint64_t v = FUN_004840f4(base + 0x2f0);
        *(uint32_t*)(r5res + 0x58) = (uint32_t)v;
        *(uint32_t*)(r5res + 0x5c) = (uint32_t)(v >> 32);
        uint32_t pair[2];
        FUN_00232a64(pair);
        *(uint32_t*)(r5res + 0x50) = pair[0];
        *(uint32_t*)(r5res + 0x54) = pair[1];

        uint32_t msg[4];
        uint32_t* p = (uint32_t*)(uintptr_t)DAT_0022a11c;
        msg[0] = DAT_0022a124;
        msg[1] = p[0];
        msg[2] = p[1];
        msg[3] = (uint32_t)(uintptr_t)&DAT_0022a120;
        return FUN_001b9e24(arg0, msg);
    }
}
{
    uint32_t tmp3[3];
    tmp3[0] = *(uint32_t*)(base + 0x158);
    tmp3[1] = *(uint32_t*)(base + 0x15c);
    tmp3[2] = *(uint32_t*)(base + 0x160);
    return FUN_002298b0(arg0, tmp3);
}
}
