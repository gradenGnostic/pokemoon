// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void FUN_001823e0(void*);
extern "C" void FUN_001d34ac(void*);
extern uint8_t g_001d2c50[];
extern float g_001d2c54[2];
extern uint8_t g_001d2c58[];
extern "C" void Auto_001d2b88(void* arg0) __asm__("Auto_001d2b88");
extern "C" void Auto_001d2b88(void* arg0) {
uint8_t* o = reinterpret_cast<uint8_t*>(arg0);
int32_t r5v = *reinterpret_cast<int32_t*>(o + 0x98);
uint32_t lo, hi;
if (r5v == -1) {
    lo = 0u; hi = 0u;
} else {
    uint32_t sp[2];
    FUN_001823e0(sp);
    uint32_t addlo = static_cast<uint32_t>(r5v);
    uint32_t addhi = static_cast<uint32_t>(static_cast<int32_t>(r5v) >> 31);
    uint32_t nlo = sp[0] + addlo;
    uint32_t carry = (nlo < sp[0]) ? 1u : 0u;
    uint32_t nhi = sp[1] + addhi + carry;
    lo = nlo; hi = nhi;
}
*reinterpret_cast<uint32_t*>(o + 0x170) = lo;
*reinterpret_cast<uint32_t*>(o + 0x174) = hi;
if (*reinterpret_cast<uint8_t*>(o + 0x1a8) == 0u) {
    FUN_001d34ac(arg0);
}
void* obj = *reinterpret_cast<void**>(g_001d2c50 + 0x8c);
void** vt = *reinterpret_cast<void***>(obj);
void* third = reinterpret_cast<void*>(static_cast<char*>(*reinterpret_cast<void**>(o + 0x1ac)) + 8);
reinterpret_cast<void(*)(void*, void*, void*)>(vt[3])(obj, reinterpret_cast<void*>(o + 0x118), third);
uint32_t sp2[2];
FUN_001823e0(sp2);
*reinterpret_cast<uint32_t*>(o + 0x40) = sp2[0];
*reinterpret_cast<uint32_t*>(o + 0x44) = sp2[1];
*reinterpret_cast<float*>(o + 0x50) = g_001d2c54[0];
*reinterpret_cast<float*>(o + 0x54) = g_001d2c54[1];
*reinterpret_cast<void**>(o + 0x58) = g_001d2c58;
}
