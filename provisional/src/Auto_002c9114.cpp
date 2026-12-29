// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00499634(void*, uint32_t);
void* FUN_00485480(void*);
void FUN_002a7184(void*, uint32_t, uint32_t);
void* FUN_004996f0(void*, uint32_t);
extern uint32_t DAT_002c91c4;
extern "C" void Auto_002c9114(void* arg0) __asm__("Auto_002c9114");
extern "C" void Auto_002c9114(void* arg0) {
uint8_t* o = static_cast<uint8_t*>(arg0);
uint32_t u0 = *reinterpret_cast<uint32_t*>(o + 0x134);
uint32_t u1 = *reinterpret_cast<uint32_t*>(o + 0x138);
float f0 = static_cast<float>(u0);
float f1 = static_cast<float>(u1);
uint32_t* table = reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(DAT_002c91c4));
for (uint32_t i = 0u; i < 0x10u; ++i) {
    void* ptr = FUN_00499634(reinterpret_cast<void*>(static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(o + 0x20))), table[i]);
    *reinterpret_cast<uint32_t*>(o + 0x2c + i * 4u) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ptr));
    float* loc = reinterpret_cast<float*>(static_cast<uint8_t*>(ptr) + 0x3c);
    loc[0] = f0;
    loc[1] = f1;
    uint8_t* b = static_cast<uint8_t*>(ptr) + 0x44;
    *b = static_cast<uint8_t>((*b & 0xefu) | 0x10u);
    if (*(o + 0x1b0) != 0u) {
        void* r7 = FUN_00485480(ptr);
        void* arg = reinterpret_cast<void*>(static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(r7) + 0x78)));
        FUN_002a7184(arg, 1u, 1u);
        uint8_t* p7c = static_cast<uint8_t*>(r7) + 0x7c;
        *p7c = static_cast<uint8_t>(*p7c & 0xf7u);
    }
}
void* r0 = FUN_004996f0(reinterpret_cast<void*>(static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(o + 0x20))), 0x1du);
*reinterpret_cast<uint32_t*>(o + 0x28) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(r0));
}
