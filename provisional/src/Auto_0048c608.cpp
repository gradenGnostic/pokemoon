// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0034a0b8(void* arg0, void* arg1, void* arg2, uint32_t arg3);
extern "C" void Auto_0048c608(void* arg0, void* arg1, uint32_t arg2) __asm__("Auto_0048c608");
extern "C" void Auto_0048c608(void* arg0, void* arg1, uint32_t arg2) {
uint8_t* base = (uint8_t*)arg0;
uint8_t* table = *(uint8_t**)(base + 0x90);
if (table == 0) {
    return;
}
uint8_t* found = 0;
for (uint32_t i = 0; i < 0x20u; ++i) {
    uint8_t* entry = table + 4u + i * 60u;
    if (*(entry + 0x38) == 1u) {
        uint32_t count = *(uint32_t*)(entry + 4);
        uint8_t* arr = *(uint8_t**)entry;
        for (uint32_t j = 0; j < count; ++j) {
            uint8_t* rec = arr + j * 44u;
            if (*(uint32_t*)(rec + 0x24) == arg2) {
                found = rec;
            }
        }
    }
}
if (found == 0) {
    return;
}
if (*(uint32_t*)(found + 0x18) == 0u) {
    return;
}
if (*(found + 0x28) == 0u) {
    return;
}
uint8_t* objHolder = *(uint8_t**)(base + 0x14);
uint8_t* objPtr = *(uint8_t**)(*(uint8_t**)(objHolder + 0x10C) + 0x2C);
uint32_t saved = *(uint32_t*)((uint8_t*)arg1 + 0xB8);
uint32_t lit764 = *(const uint32_t*)(uintptr_t)0x0048C764u;
uint32_t lit768 = *(const uint32_t*)(uintptr_t)0x0048C768u;
uint32_t lit76c = *(const uint32_t*)(uintptr_t)0x0048C76Cu;
uint32_t lit770 = *(const uint32_t*)(uintptr_t)0x0048C770u;
uint8_t* globalBase = *(uint8_t**)(uintptr_t)(*(uint32_t*)(uintptr_t)0x0048C774u);
uint32_t s[8];
uint8_t obj50 = *(objPtr + 0x50);
s[0] = lit764 | ((uint32_t)(obj50 == 0x0Cu ? 2u : 0u) << 4);
s[1] = lit768;
s[2] = *(uint32_t*)(objPtr + 0x18) | ((*(uint32_t*)(objPtr + 0x14)) << 16);
s[3] = lit76c;
s[4] = (*(uint32_t*)(objPtr + 0x4C)) >> 3;
s[5] = lit770;
s[6] = (uint32_t)obj50;
s[7] = lit770 + 9u;
FUN_0034a0b8(globalBase, globalBase + 0x2AC, (void*)s, 8u);
*(uint16_t*)((uint8_t*)arg1 + 0xB8) = (uint16_t)((saved & 0xFFFFu) | 4u);
}
