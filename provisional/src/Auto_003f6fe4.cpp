// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void FUN_003f6ecc(uint32_t*);
extern "C" int32_t FUN_00178dbc();
extern "C" void FUN_001074bc(uint32_t, uint32_t, uint32_t);
extern "C" void FUN_0030181c(uint32_t*);
extern "C" void Auto_003f6fe4(uint32_t* arg0) __asm__("Auto_003f6fe4");
extern "C" void Auto_003f6fe4(uint32_t* arg0) {
uint32_t* o = arg0;
o[0] = *reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(0x003F704C));
uint8_t* ob = (uint8_t*)o;
if (ob[0xc] != 0) {
    FUN_003f6ecc(o);
    int32_t r = FUN_00178dbc();
    if (r >= 0) ob[0xc] = 0;
}
uint32_t* g = *reinterpret_cast<uint32_t* const*>(static_cast<uintptr_t>(0x003F7050));
if (*g == 0) FUN_001074bc(0u, 0u, 0u);
*g = 0;
FUN_0030181c(o);
}
