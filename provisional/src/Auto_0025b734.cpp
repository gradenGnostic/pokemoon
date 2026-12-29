// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t* FUN_0025B62C(int32_t arg0);
extern void FUN_0025CD90(void* arg0);
extern uint32_t DAT_0025B834;
extern "C" void Auto_0025b734(int32_t arg0, int32_t arg1, uint16_t* arg2) __asm__("Auto_0025b734");
extern "C" void Auto_0025b734(int32_t arg0, int32_t arg1, uint16_t* arg2) {
uint8_t* base;
uint8_t* dst;
uint16_t flags;
*(uint8_t*)((uint8_t*)arg0 + arg1 + 6) = (arg2[1] != 0) ? 1u : 0u;
base = FUN_0025B62C(arg0 + arg1);
flags = arg2[0];
dst = base + ((uint32_t)arg1 * 0x34u);
if ((flags & 1u) != 0u) {
    *(uint16_t*)(dst + 0x2A) = arg2[1];
}
flags = arg2[0];
if ((flags & 4u) != 0u) {
    *(uint16_t*)(dst + 0x2E) = arg2[3];
    *(uint16_t*)(dst + 0x44) = arg2[14];
    *(uint16_t*)(dst + 0x46) = arg2[15];
    *(uint16_t*)(dst + 0x48) = arg2[16];
    *(uint16_t*)(dst + 0x4A) = arg2[17];
    *(uint16_t*)(dst + 0x4C) = arg2[18];
    *(uint16_t*)(dst + 0x4E) = arg2[19];
    *(uint16_t*)(dst + 0x50) = arg2[20];
    *(uint16_t*)(dst + 0x52) = arg2[21];
    *(uint16_t*)(dst + 0x54) = arg2[22];
    *(uint16_t*)(dst + 0x56) = arg2[23];
    *(uint16_t*)(dst + 0x58) = arg2[24];
    *(uint16_t*)(dst + 0x5A) = arg2[25];
}
flags = arg2[0];
if ((flags & 2u) != 0u) {
    *(uint32_t*)(dst + 0x30) = *(uint32_t*)(arg2 + 4);
    *(uint32_t*)(dst + 0x34) = *(uint32_t*)(arg2 + 6);
    *(uint32_t*)(dst + 0x38) = *(uint32_t*)(arg2 + 8);
    *(uint32_t*)(dst + 0x3C) = *(uint32_t*)(arg2 + 10);
    *(uint32_t*)(dst + 0x40) = *(uint32_t*)(arg2 + 12);
}
FUN_0025CD90((void*)(uintptr_t)DAT_0025B834);
}
