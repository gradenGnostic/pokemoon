// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* FUN_00232050();
extern uint32_t FUN_001e12d4(uintptr_t, uintptr_t);
extern void FUN_0017c760(void*);
extern void* FUN_0017a570(uint32_t);
extern void FUN_001b9c80(void*, void*, void*);
extern void FUN_004804c4(void*, const void*);
extern uint32_t FUN_00228e9c(uintptr_t, void*, void*, void*, void*);
extern void FUN_00236f84(void*);
extern void FUN_001b9e24(void*, const void*);
extern void FUN_002300b8(void*);
extern void FUN_001c56d8(void*);
extern void* FUN_00240c90(void*, const void*);
extern void FUN_001c48e0(void*, uint32_t, void*);
extern uintptr_t DAT_001c50a0;
extern uintptr_t DAT_001c50a4;
extern const uint8_t DAT_001c50a8;
extern uintptr_t DAT_001c50ac;
extern "C" void Auto_001c4f6c(void* arg0) __asm__("Auto_001c4f6c");
extern "C" void Auto_001c4f6c(void* arg0) {
uint8_t* const self = static_cast<uint8_t*>(arg0);
const uint8_t* const global = static_cast<const uint8_t*>(FUN_00232050());
const uintptr_t rhs = *reinterpret_cast<const uintptr_t*>(self + 0x68);
const uintptr_t lhs = *reinterpret_cast<const uintptr_t*>(global + 0x10);
if (FUN_001e12d4(lhs, rhs) == 0) {
    FUN_001c56d8(arg0);
    return;
}
FUN_0017c760(self + 0x130);
void* const raw = FUN_0017a570(static_cast<uint32_t>(4 * sizeof(uintptr_t)));
const uintptr_t literal0 = DAT_001c50a0;
const uintptr_t literal4 = DAT_001c50a4;
const uint8_t* const table = reinterpret_cast<const uint8_t*>(literal0);
if (raw != nullptr) {
    uintptr_t* const obj = static_cast<uintptr_t*>(raw);
    obj[0] = literal4;
    obj[1] = static_cast<uintptr_t>(*reinterpret_cast<const uint32_t*>(table + 0x80));
    obj[2] = static_cast<uintptr_t>(*reinterpret_cast<const uint32_t*>(table + 0x84));
    obj[3] = reinterpret_cast<uintptr_t>(&DAT_001c50a8);
}
FUN_001b9c80(arg0, self + 0x130, raw);
alignas(8) uint8_t tmp[64];
FUN_004804c4(tmp, self + 0xac);
const uintptr_t field6c = *reinterpret_cast<const uintptr_t*>(self + 0x6c);
const uint32_t result = FUN_00228e9c(field6c, self + 0x130, self + 0x70, self + 0x80, tmp);
FUN_00236f84(tmp);
if (result != 0) {
    if (self[0x140] == 1) {
        FUN_002300b8(arg0);
        return;
    }
    alignas(8) uintptr_t desc[4];
    desc[0] = literal4;
    desc[1] = static_cast<uintptr_t>(*reinterpret_cast<const uint32_t*>(table + 0x80));
    desc[2] = static_cast<uintptr_t>(*reinterpret_cast<const uint32_t*>(table + 0x84));
    desc[3] = reinterpret_cast<uintptr_t>(&DAT_001c50a8);
    FUN_001b9e24(arg0, desc);
    return;
}
const uintptr_t tempCode = DAT_001c50ac;
alignas(8) uint8_t tmpError[64];
void* const err = FUN_00240c90(tmpError, &tempCode);
FUN_001c48e0(arg0, 3, err);
}
