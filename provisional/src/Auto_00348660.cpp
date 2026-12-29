// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0016e244(uint8_t* arg0, uint8_t* arg1, uint32_t arg2);
extern "C" void Auto_00348660(uint8_t* arg0, uint32_t arg1, uint8_t* arg2) __asm__("Auto_00348660");
extern "C" void Auto_00348660(uint8_t* arg0, uint32_t arg1, uint8_t* arg2) {
arg0 = *(uint8_t**)(arg0 + 0x1C);
if (*(uintptr_t*)(arg0 + 0x180) == 0) {
    uint8_t* v = arg2 + 0xC;
    FUN_0016e244(v, arg0 + 0xE0, *(uint32_t*)(arg2 + 0x7A0));
    *(uintptr_t*)(arg0 + 0x180) = (uintptr_t)v;
}
}
