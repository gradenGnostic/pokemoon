// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t FUN_00107650(uint8_t*);
extern void FUN_001083E4(uint8_t*);
extern void FUN_00261FB8();
extern void FUN_00107590(uint8_t*);
extern void FUN_00108304(uint8_t*);
extern uint32_t FUN_00493F4C(uintptr_t, uint8_t*);
extern void FUN_001082C4(uintptr_t, uint32_t);
extern void FUN_00262150(uint8_t*);
extern void FUN_00262188(uint32_t);
extern void FUN_00262110(uint8_t*);
extern uint32_t FUN_00171920(uintptr_t);
extern void FUN_00107750(int32_t, uint32_t);
extern int32_t SVC_0x0C(uint32_t, uint32_t);
extern uintptr_t UNK_LITERAL_003228EC;
extern "C" void Auto_00322784(void* arg0) __asm__("Auto_00322784");
extern "C" void Auto_00322784(void* arg0) {
uint8_t* base = static_cast<uint8_t*>(arg0);
auto load_u32 = [](const uint8_t* p) -> uint32_t {
    return static_cast<uint32_t>(p[0]) |
           (static_cast<uint32_t>(p[1]) << 8) |
           (static_cast<uint32_t>(p[2]) << 16) |
           (static_cast<uint32_t>(p[3]) << 24);
};
auto load_uptr = [](const uint8_t* p) -> uintptr_t {
    uintptr_t v = 0;
    for (uint32_t i = 0; i < static_cast<uint32_t>(sizeof(uintptr_t)); ++i) {
        v |= static_cast<uintptr_t>(p[i]) << (8u * i);
    }
    return v;
};
uint32_t state = 0u;
base[0x68] = 1u;
while (true) {
    if (base[0x90] != 0u) {
        break;
    }
    if (FUN_00107650(base + 0x48) != 0u) {
        break;
    }
    if (state >= 2u) {
        break;
    }
    if (FUN_00107650(base + 0x30) != 0u) {
        FUN_001083E4(base + 0x30);
        FUN_00261FB8();
        FUN_001083E4(base + 0x50);
        FUN_00107590(base + 0x38);
        FUN_00108304(base + 0x40);
        FUN_001083E4(base + 0x40);
        FUN_001083E4(base + 0x38);
    }
    if (base[0x90] != 0u) {
        break;
    }
    if (FUN_00107650(base + 0x48) != 0u) {
        break;
    }
    if (state == 0u) {
        uintptr_t value = load_uptr(base + 0x64);
        if (value == 0u) {
            state = 1u;
        } else if (FUN_00493F4C(value, base + 0x60) != 0u) {
            state = 1u;
        } else {
            FUN_001082C4(UNK_LITERAL_003228EC, 0u);
        }
    } else if (state == 1u) {
        FUN_00262150(base + 0x58);
        FUN_00262188(1u);
        FUN_00262110(base + 0x24);
        state = 2u;
    }
}
uint32_t priority = FUN_00171920(load_uptr(base + 0x10));
int32_t result = SVC_0x0C(load_u32(base + 0x08), priority);
uint32_t sign = static_cast<uint32_t>(result) >> 31;
if (sign != 0u) {
    FUN_00107750(result, sign);
}
}
