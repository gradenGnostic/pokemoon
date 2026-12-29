// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void FUN_001074bc(void*, void*, void*);
extern uint8_t* FUN_00100050(uint8_t*, uintptr_t, uint32_t, uint32_t);
extern uintptr_t FUN_00358174(void*, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
extern void FUN_00345d48(void*, uint32_t);
extern void FUN_00345e90(void*);
extern void* g_slot_003ef834;
extern const uint32_t g_lit_003ef838;
extern const uintptr_t g_lit_003ef83c;
extern const uint8_t g_table_003ef840[72];
extern void* g_mgr_003ef844;
extern "C" void* Auto_003ef6e0(void* arg0, void* arg1) __asm__("Auto_003ef6e0");
extern "C" void* Auto_003ef6e0(void* arg0, void* arg1) {
uint8_t* obj = static_cast<uint8_t*>(arg0);
if (g_slot_003ef834 != 0) {
    FUN_001074bc(0, 0, 0);
}
g_slot_003ef834 = arg0;
obj[8] = 2u;
obj[9] = 1u;
obj[0x0c] = 0u;
obj[0x0d] = 0u;
obj[0x0e] = 0u;
obj[0x0f] = 0u;
uint32_t fbits = g_lit_003ef838;
obj[0x10] = static_cast<uint8_t>(fbits & 0xFFu);
obj[0x11] = static_cast<uint8_t>((fbits >> 8) & 0xFFu);
obj[0x12] = static_cast<uint8_t>((fbits >> 16) & 0xFFu);
obj[0x13] = static_cast<uint8_t>((fbits >> 24) & 0xFFu);
obj[0x18] = 0u;
obj[0x44] = 0u;
obj[0x45] = 0u;
obj[0x4c] = 0u;
obj[0x4d] = 0u;
obj[0x4e] = 0u;
obj[0x4f] = 0u;
obj[0x50] = 0u;
obj[0x51] = 0u;
obj[0x52] = 0u;
obj[0x53] = 0u;
uint8_t* ret = FUN_00100050(obj + 0x5c, g_lit_003ef83c, 0x18u, 3u);
uint8_t* base = ret - 0x5c;
base[0xa8] = 0u;
base[0xa9] = 0u;
base[0xaa] = 0u;
base[0xab] = 0u;
base[0xac] = 1u;
base[0x46] = 0u;
const uint8_t* table = g_table_003ef840;
for (uint32_t i = 0u; i < 3u; ++i) {
    uint8_t* dst = base + 0x5c + i * 24u;
    const uint8_t* src = table + i * 24u;
    for (uint32_t j = 0u; j < 22u; ++j) {
        dst[j] = src[j];
    }
}
uintptr_t arg1_bits = reinterpret_cast<uintptr_t>(arg1);
for (uint32_t i = 0u; i < sizeof(uintptr_t); ++i) {
    base[i] = static_cast<uint8_t>((arg1_bits >> (8u * i)) & 0xFFu);
}
uintptr_t result = FUN_00358174(arg1, 6u, 0x5000u, 0u, 0u, 0u);
for (uint32_t i = 0u; i < sizeof(uintptr_t); ++i) {
    base[4u + i] = static_cast<uint8_t>((result >> (8u * i)) & 0xFFu);
}
void* mgr = g_mgr_003ef844;
FUN_00345d48(mgr, base[9] != 0 ? 1u : 0u);
FUN_00345e90(mgr);
return static_cast<void*>(base);
}
