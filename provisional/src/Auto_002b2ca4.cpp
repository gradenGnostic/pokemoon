// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_002b70b8(void);
uint32_t FUN_00107650(void*);
void FUN_002b7190(void*, uint32_t);
void FUN_00108304(void*);
void FUN_002b1438(void*);
void FUN_002bd034(void*);
extern float FLT_002b2d54;
extern float FLT_002b2d58;
extern "C" void Auto_002b2ca4(void* arg0) __asm__("Auto_002b2ca4");
extern "C" void Auto_002b2ca4(void* arg0) {
uint8_t* o = static_cast<uint8_t*>(arg0);
uint8_t* vt = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(o)));
uint32_t fn0 = *reinterpret_cast<uint32_t*>(vt + 0x20);
void* r = reinterpret_cast<void*(*)(void*)>(static_cast<uintptr_t>(fn0))(o);
void* r6 = FUN_002b70b8();
if (FUN_00107650(static_cast<uint8_t*>(r) + 4) == 0u) {
    FUN_002b7190(r6, 1u);
    FUN_00108304(static_cast<uint8_t*>(r) + 4);
}
FUN_002b1438(o);
FUN_002bd034(o + 0x2314);
*reinterpret_cast<uint32_t*>(o + 0x3040) = 0u;
float s0 = FLT_002b2d54;
float s1 = FLT_002b2d58;
for (uint32_t i = 0u; i < 4u; ++i) {
    uint8_t* q = o + 0x3048 + i * 16u;
    *reinterpret_cast<uint32_t*>(q + 0xc) = 0u;
    *reinterpret_cast<float*>(q) = s0;
    *reinterpret_cast<float*>(q + 4) = s0;
    *reinterpret_cast<uint32_t*>(q + 8) = 1u;
    *reinterpret_cast<float*>(q + 4) = s1;
}
*(o + 0x328e) = 1u;
}
