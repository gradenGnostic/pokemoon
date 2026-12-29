// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00104a50(void*, char*);
void* FUN_0053d97c(void*, char*);
void* FUN_00104a98(void*, char*);
void* FUN_002ff834();
void FUN_003013f4(void*, uint32_t);
extern "C" void Auto_003014f6(uint8_t* arg0, uint32_t arg1, char* arg2) __asm__("Auto_003014f6");
extern "C" void Auto_003014f6(uint8_t* arg0, uint32_t arg1, char* arg2) {
const uint32_t FUN_003014f6_literal = *reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(0x301590U));
const uintptr_t FUN_003014f6_base = static_cast<uintptr_t>(FUN_003014f6_literal) + static_cast<uintptr_t>(0x30150AU);
if (arg1 & 0x2U) {
    void* r7 = FUN_00104a50(reinterpret_cast<void*>(FUN_003014f6_base), arg2);
    if (r7 == 0) return;
    uint8_t* r0 = reinterpret_cast<uint8_t*>(FUN_002ff834());
    *reinterpret_cast<void**>(r0 + 4) = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r7) + 1U);
}
if (arg1 & 0x1U) {
    void* r7 = FUN_0053d97c(reinterpret_cast<void*>(FUN_003014f6_base), arg2);
    if (r7 == 0) return;
    uint8_t* r0 = reinterpret_cast<uint8_t*>(FUN_002ff834());
    *reinterpret_cast<void**>(r0) = r7;
}
if (arg1 & 0x4U) {
    void* r7 = reinterpret_cast<void*>(FUN_003014f6_base);
    if (r7 == 0) return;
    uint8_t* r0 = reinterpret_cast<uint8_t*>(FUN_002ff834());
    *reinterpret_cast<void**>(r0 + 8) = r7;
}
if (arg1 & 0x8U) {
    void* r7 = FUN_00104a98(reinterpret_cast<void*>(FUN_003014f6_base), arg2);
    if (r7 == 0) return;
    uint8_t* r0 = reinterpret_cast<uint8_t*>(FUN_002ff834());
    *reinterpret_cast<void**>(r0 + 12) = r7;
}
if (arg1 & 0x10U) {
    void* r5 = reinterpret_cast<void*>(FUN_003014f6_base);
    if (r5 == 0) return;
    uint8_t* r0 = reinterpret_cast<uint8_t*>(FUN_002ff834());
    *reinterpret_cast<void**>(r0 + 16) = r5;
}
FUN_003013f4(arg0, arg1);
}
