// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_00301170(const uint8_t*);
int32_t FUN_003010b4(const uint8_t*,const uint8_t*);
extern "C" uint32_t Auto_004883b0(int32_t arg0, uint32_t arg1, uint8_t* arg2) __asm__("Auto_004883b0");
extern "C" uint32_t Auto_004883b0(int32_t arg0, uint32_t arg1, uint8_t* arg2) {
uintptr_t base = (uintptr_t)arg0;
uintptr_t r5 = (arg1 > 1u) ? 0u : (base + *(uint32_t*)(base + (uintptr_t)arg1 * 8u + 4u));
uint8_t* r8 = (uint8_t*)0;
uint32_t idx0 = *(uint32_t*)r5;
uint32_t idx1 = *(uint32_t*)(r5 + 4u);
if (idx0 >= idx1) return 0xFFFFFFFFu;
uint8_t* r4 = (uint8_t*)(r5 + 8u + (uintptr_t)idx0 * 20u);
uint32_t len = FUN_00301170(arg2);
uint16_t flags = *(uint16_t*)r4;
while ((flags & 1u) == 0u) {
    uint16_t packed = *(uint16_t*)(r4 + 2u);
    uint32_t byteIndex = (uint32_t)packed >> 3;
    uint32_t bitPos = (uint32_t)packed & 7u;
    uint32_t childIndex;
    if (byteIndex >= len) childIndex = *(uint32_t*)(r4 + 4u);
    else {
        int8_t byteVal = (int8_t)arg2[byteIndex];
        if (byteVal & (1 << (7 - (int)bitPos))) childIndex = *(uint32_t*)(r4 + 8u);
        else childIndex = *(uint32_t*)(r4 + 4u);
    }
    r4 = (uint8_t*)(r5 + (uintptr_t)childIndex * 20u + 8u);
    flags = *(uint16_t*)r4;
}
r4 = r4 + 12u;
if (r4 == (uint8_t*)0) return 0xFFFFFFFFu;
int32_t r1 = *(int32_t*)r4;
if (r1 != -1) {
    uint8_t* r0ptr = (uint8_t*)(base + *(uint32_t*)(base + 4u));
    if (r0ptr != (uint8_t*)0) {
        uint8_t* rec = r0ptr + (uintptr_t)r1 * 12u;
        uint32_t off = *(uint32_t*)(rec + 8u);
        r8 = r0ptr + off;
    }
}
int32_t cmp = FUN_003010b4(arg2, r8);
if (cmp == 0) return *(uint32_t*)(r4 + 4u);
return 0xFFFFFFFFu;
}
