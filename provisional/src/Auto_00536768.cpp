// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_00145e50(uint32_t arg0);
uint32_t FUN_001460ac(uint32_t arg0, uint32_t arg1);
uint32_t FUN_00146140(uint32_t arg0, uint32_t arg1);
uint32_t FUN_00146004(uint32_t arg0, uint32_t arg1, uint32_t arg2);
extern "C" uint32_t Auto_00536768(uint8_t* arg0, uint32_t arg1, uint32_t arg2) __asm__("Auto_00536768");
extern "C" uint32_t Auto_00536768(uint8_t* arg0, uint32_t arg1, uint32_t arg2) {
uint8_t* r4 = *(uint8_t**)(arg0 + 0x30);
if (r4 == 0) {
    return *(uint32_t*)0x005367f8;
}
uint32_t v = *(uint32_t*)(arg0 + 0x20);
if ((v & 0x400u) == 0) {
    uint32_t r = FUN_00145e50(*(uint32_t*)r4);
    if (r != 0) {
        return r;
    }
    v = *(uint32_t*)(arg0 + 0x20) | 0x400u;
    *(uint32_t*)(arg0 + 0x20) = v;
}
uint32_t a0 = *(uint32_t*)(r4 + 4);
uint32_t r;
if (arg2 != 0) {
    r = FUN_001460ac(a0, arg1);
} else {
    r = FUN_00146140(a0, arg1);
}
if (r != 0) {
    return r;
}
return FUN_00146004(*(uint32_t*)(r4 + 4), 0x6fu, *(uint32_t*)r4);
}
