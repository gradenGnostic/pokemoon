// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_0017421c(uint8_t*);
uint32_t FUN_0010849c(uint32_t);
void FUN_00174348(void);
extern "C" uint32_t Auto_0025d6d0(uint8_t* arg0, uint32_t arg1, uint8_t* arg2) __asm__("Auto_0025d6d0");
extern "C" uint32_t Auto_0025d6d0(uint8_t* arg0, uint32_t arg1, uint8_t* arg2) {
uint32_t t = FUN_0017421c(arg0);
if (FUN_0010849c(t) == 0) {
    FUN_00174348();
    return 0;
}
uint16_t v131e = *(uint16_t*)(arg0 + 0x131e);
uint16_t v1320 = *(uint16_t*)(arg0 + 0x1320);
uint32_t off1 = ((uint32_t)v1320 * 3u) * 32u + arg1 * 4u;
uint32_t off0 = ((uint32_t)(v131e & 1u) * 3u) * 32u + arg1 * 4u;
uint8_t* p1 = (uint8_t*)(*(uint32_t*)(arg0 + 0x1000 + off1 + 0x174));
uint8_t* p0 = (uint8_t*)(*(uint32_t*)(arg0 + 0x1000 + off0 + 0xb4));
uint16_t v2 = *(uint16_t*)(arg2 + 0x12);
if (*(uint16_t*)(p1 + 8) == v2) {
    *(uint16_t*)(p0 + 0xbe) = v2;
    int8_t ip = *(int8_t*)(arg2 + 0x10);
    uint16_t flags = *(uint16_t*)(p0 + 0xbc);
    flags = (uint16_t)((flags & (uint16_t)~2u) | (uint16_t)(2u & ((uint32_t)(uint8_t)ip << 1)));
    *(uint16_t*)(p0 + 0xbc) = flags;
    uint32_t val = *(uint32_t*)(arg2 + 4);
    *(uint32_t*)(p0 + 0xb0) = (val >> 16) | (val << 16);
    *(uint32_t*)p0 = *(uint32_t*)p0 | 8u;
}
FUN_00174348();
return 1;
}
