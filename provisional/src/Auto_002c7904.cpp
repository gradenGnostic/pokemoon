// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00245a60(void);
void FUN_00240ce4(void*, void*);
void FUN_0022ffec(void*);
extern "C" void Auto_002c7904(void* arg0, void* arg1, void* arg2) __asm__("Auto_002c7904");
extern "C" void Auto_002c7904(void* arg0, void* arg1, void* arg2) {
uint8_t* o = static_cast<uint8_t*>(arg0);
uint8_t* h = static_cast<uint8_t*>(FUN_00245a60());
uint8_t* r5 = h + 0x50;
uint8_t* vt5 = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(r5)));
uint32_t fn0 = *reinterpret_cast<uint32_t*>(vt5 + 8);
reinterpret_cast<void(*)(void*)>(static_cast<uintptr_t>(fn0))(r5);
uint8_t* r4 = static_cast<uint8_t*>(reinterpret_cast<void*>(static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(arg2))));
if (*(r4 + 0x22) == 2u) {
    uint32_t stack[4];
    stack[0] = *reinterpret_cast<uint32_t*>(arg1);
    stack[1] = *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(arg1) + 4);
    stack[2] = *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(arg1) + 8);
    FUN_00240ce4(r4 + 0x94, stack);
    FUN_0022ffec(r4);
}
uint32_t* c = reinterpret_cast<uint32_t*>(r4 + 4);
uint32_t val = *c;
--val;
*c = val;
if (val == 0u) {
    if (*(r4 + 8) == 0u) {
        *(r4 + 8) = 1u;
        uint8_t* vt = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(r4)));
        uint32_t dfn = *reinterpret_cast<uint32_t*>(vt + 4);
        reinterpret_cast<void(*)(void*)>(static_cast<uintptr_t>(dfn))(r4);
    }
}
uint8_t* vt5b = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(r5)));
uint32_t tfn = *reinterpret_cast<uint32_t*>(vt5b + 0xc);
reinterpret_cast<void(*)(void*)>(static_cast<uintptr_t>(tfn))(r5);
}
