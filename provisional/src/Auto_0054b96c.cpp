// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* FUN_00232050(void);
extern int32_t FUN_001e12d4(void*, uintptr_t);
extern void FUN_002fec20(void*, const uint8_t*, uint32_t);
extern void FUN_0017c8a0(void*, uint32_t);
extern "C" int32_t Auto_0054b96c(void* arg0, const uint8_t* arg1, uint32_t arg2) __asm__("Auto_0054b96c");
extern "C" int32_t Auto_0054b96c(void* arg0, const uint8_t* arg1, uint32_t arg2) {
uint8_t* const base = reinterpret_cast<uint8_t*>(arg0);
void* const state1 = FUN_00232050();
if (FUN_001e12d4(*reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(state1) + 0x10), *reinterpret_cast<uintptr_t*>(base + 0x6c)) == 0) {
    return 0;
}
void* const obj0 = *reinterpret_cast<void**>(base + 0x8c);
if (obj0 == 0) {
    uint8_t* const buffer = *reinterpret_cast<uint8_t**>(base + 0x17c);
    if (buffer == 0) {
        return 1;
    }
    uint32_t const current = *reinterpret_cast<uint32_t*>(base + 0x18c);
    uint32_t const capacity = *reinterpret_cast<uint32_t*>(base + 0x180);
    uint32_t const new_offset = static_cast<uint32_t>(current + arg2);
    if (new_offset > capacity) {
        *reinterpret_cast<uint8_t*>(base + 0x190) = static_cast<uint8_t>(1);
        FUN_0017c8a0(base + 0x98, static_cast<uint32_t>(4));
        return 0;
    }
    FUN_002fec20(buffer + current, arg1, arg2);
    *reinterpret_cast<uint32_t*>(base + 0x18c) = static_cast<uint32_t>(*reinterpret_cast<uint32_t*>(base + 0x18c) + arg2);
    return 1;
}
if (*reinterpret_cast<uint8_t*>(base + 0x192) != 0) {
    *reinterpret_cast<uint8_t*>(base + 0x192) = static_cast<uint8_t>(0);
    uintptr_t const r6 = *reinterpret_cast<uintptr_t*>(base + 0x118);
    if (*reinterpret_cast<uint8_t*>(base + 0x184) != 0) {
        uint8_t* const vt8 = *reinterpret_cast<uint8_t**>(obj0);
        uint16_t const v158 = *reinterpret_cast<uint16_t*>(base + 0x158);
        uint16_t const v15a = *reinterpret_cast<uint16_t*>(base + 0x15a);
        uint32_t const r2_8 = *reinterpret_cast<uint32_t*>(base + 0x13c);
        uint32_t const r3_8 = *reinterpret_cast<uint32_t*>(base + 0x154);
        (reinterpret_cast<void (*)(void*, uintptr_t, uint32_t, uint32_t, uint16_t, uint16_t, uint32_t)>(*reinterpret_cast<void**>(vt8 + 8)))(obj0, r6, r2_8, r3_8, v158, v15a, static_cast<uint32_t>(1));
        void* const state2 = FUN_00232050();
        if (FUN_001e12d4(*reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(state2) + 0x10), *reinterpret_cast<uintptr_t*>(base + 0x6c)) == 0) {
            return 0;
        }
    }
    void* const obj1 = *reinterpret_cast<void**>(base + 0x8c);
    uint8_t* const vt0c = *reinterpret_cast<uint8_t**>(obj1);
    uint32_t const r2_0c = *reinterpret_cast<uint32_t*>(base + 0x13c);
    (reinterpret_cast<void (*)(void*, uintptr_t, uint32_t)>(*reinterpret_cast<void**>(vt0c + 0xc)))(obj1, r6, r2_0c);
    void* const state3 = FUN_00232050();
    if (FUN_001e12d4(*reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(state3) + 0x10), *reinterpret_cast<uintptr_t*>(base + 0x6c)) == 0) {
        return 0;
    }
}
void* const obj2 = *reinterpret_cast<void**>(base + 0x8c);
uint8_t* const vt10 = *reinterpret_cast<uint8_t**>(obj2);
int32_t const result = (reinterpret_cast<int32_t (*)(void*, const uint8_t*, uint32_t)>(*reinterpret_cast<void**>(vt10 + 0x10)))(obj2, arg1, arg2);
if (result == 0) {
    return 0;
}
*reinterpret_cast<uint32_t*>(base + 0x18c) = static_cast<uint32_t>(*reinterpret_cast<uint32_t*>(base + 0x18c) + arg2);
return result;
}
