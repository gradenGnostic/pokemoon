// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* const* const PTR_002dc194;
void FUN_002e5dfc(void*, uint32_t, uint32_t);
void FUN_002d8c94(void*, uint32_t);
void FUN_002d8bf0(void*, uint32_t, uint32_t);
void* FUN_002e6b18(void*);
void* FUN_0048d374(void*);
void FUN_0030f6ac(void*, void*, uint32_t, void*, uint32_t, uint32_t);
void FUN_002e5df0(void*);
void FUN_002d8a84(void*, uint32_t);
void FUN_002ec050(void*);
void FUN_002e78f4(void*, uint32_t);
extern "C" uint8_t Auto_002dc048(void* arg0, uint32_t arg1, uint8_t arg2) __asm__("Auto_002dc048");
extern "C" uint8_t Auto_002dc048(void* arg0, uint32_t arg1, uint8_t arg2) {
uint8_t* self = reinterpret_cast<uint8_t*>(arg0);
uint8_t result = (self[0x13] == 1) ? 1u : 0u;
if (arg1 > 5u || arg1 >= static_cast<uint32_t>(self[0x10])) {
    return result;
}
void* p4 = *reinterpret_cast<void**>(self + 0x04);
void* entry = *(reinterpret_cast<void**>(p4) + arg1);
uint8_t kind = *(reinterpret_cast<uint8_t*>(entry) + 0x1c);
if (kind == 3u) {
    return 3u;
}
self[0x14] = static_cast<uint8_t>(arg1);
self[0x11] = arg2;
*reinterpret_cast<void**>(self + 0x18) = entry;
FUN_002e5dfc(entry, 4u, 0u);
void* p8 = *reinterpret_cast<void**>(self + 0x08);
FUN_002d8c94(p8, self[0x14]);
p8 = *reinterpret_cast<void**>(self + 0x08);
FUN_002d8bf0(p8, 0u, self[0x14]);
void* p0 = *reinterpret_cast<void**>(self + 0x00);
void* r7 = FUN_002e6b18(p0);
if (self[0x11] != 0u) {
    uint8_t idx = self[0x14];
    p0 = *reinterpret_cast<void**>(self + 0x00);
    void* r6 = FUN_0048d374(p0);
    p0 = *reinterpret_cast<void**>(self + 0x00);
    void* f0p8 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(p0) + 0x08);
    void* table_entry = PTR_002dc194[idx];
    FUN_0030f6ac(r6, f0p8, 0x98u, table_entry, 2u, 0xc7u);
    void* p18 = *reinterpret_cast<void**>(self + 0x18);
    FUN_002e5df0(p18);
    p18 = *reinterpret_cast<void**>(self + 0x18);
    *(reinterpret_cast<uint8_t*>(p18) + 0x29) = 1u;
    p8 = *reinterpret_cast<void**>(self + 0x08);
    FUN_002d8a84(p8, 0u);
    FUN_002ec050(r7);
}
*(reinterpret_cast<uint8_t*>(r7) + 0x2c) = 0u;
void* pc = *reinterpret_cast<void**>(self + 0x0c);
if (pc != 0) {
    FUN_002e78f4(pc, 0x1cu);
}
self[0x13] = 2u;
return 2u;
}
