// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_00220654;
extern uint32_t DAT_00220658;
extern uint8_t DAT_0022065C;
extern uint32_t DAT_00220660;
void FUN_001b9e24(void*, void*);
void FUN_00230010(void*, uint32_t);
extern "C" void Auto_002205a0(void* arg0, uint32_t arg1, uint32_t arg2) __asm__("Auto_002205a0");
extern "C" void Auto_002205a0(void* arg0, uint32_t arg1, uint32_t arg2) {
uint8_t* self = reinterpret_cast<uint8_t*>(arg0);
uint32_t sub_value = *reinterpret_cast<uint32_t*>(self + 0x68);
void* sub = reinterpret_cast<void*>(static_cast<uintptr_t>(sub_value));
uint32_t p_value = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(sub) + 0x94);
void* p = reinterpret_cast<void*>(static_cast<uintptr_t>(p_value));
if (p == nullptr || *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(p) + 0x22) == 5) {
    uint32_t p2_value = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(sub) + 0x98);
    void* p2 = reinterpret_cast<void*>(static_cast<uintptr_t>(p2_value));
    if (p2 == nullptr || *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(p2) + 0x22) == 5) {
        uintptr_t local[5];
        local[0] = DAT_00220654;
        uintptr_t array_base = static_cast<uintptr_t>(DAT_00220658);
        local[1] = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(array_base));
        local[2] = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(array_base) + 4);
        local[3] = reinterpret_cast<uintptr_t>(&DAT_0022065C);
        FUN_001b9e24(arg0, local);
    } else {
        FUN_00230010(arg0, 0x64);
    }
} else {
    uintptr_t vtable = static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(p));
    void (*handler)(void*) = reinterpret_cast<void (*)(void*)>(static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(vtable) + 0x24)));
    handler(p);
    uintptr_t local[5];
    local[0] = DAT_00220654;
    uintptr_t array_base = static_cast<uintptr_t>(DAT_00220658);
    local[1] = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(array_base));
    local[2] = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(array_base) + 4);
    local[3] = reinterpret_cast<uintptr_t>(&DAT_0022065C);
    FUN_001b9e24(arg0, local);
}
}
