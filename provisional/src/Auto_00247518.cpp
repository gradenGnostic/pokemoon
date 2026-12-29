// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uintptr_t PTR_00247634;
extern uintptr_t PTR_00247638;
extern uintptr_t PTR_0024763C;
uint32_t* FUN_00542d1c(uint32_t);
uint32_t FUN_001b6b4c(uint32_t);
uint32_t FUN_00246c80(uint32_t);
extern "C" uint32_t Auto_00247518(uint32_t arg0) __asm__("Auto_00247518");
extern "C" uint32_t Auto_00247518(uint32_t arg0) {
uint8_t* g0 = reinterpret_cast<uint8_t*>(PTR_00247634);
if (*(g0 + 0x13) == 0) {
    return FUN_00246c80(arg0);
}
uint32_t r8val = 0;
if (*(g0 + 6) != 0) {
    uint32_t v = *reinterpret_cast<uint32_t*>(g0 + 0x60);
    r8val = *FUN_00542d1c(v);
}
typedef void (*VFn)(void*);
uint8_t* lockObj = reinterpret_cast<uint8_t*>(PTR_00247638);
uint8_t* vt = *reinterpret_cast<uint8_t**>(lockObj);
(*reinterpret_cast<VFn*>(vt + 8))(lockObj);
uint8_t* sl = reinterpret_cast<uint8_t*>(PTR_0024763C);
uint8_t* vec = *reinterpret_cast<uint8_t**>(sl + 0x48);
uint32_t r7;
if (vec == 0) {
    r7 = 0;
} else {
    uint32_t begin = *reinterpret_cast<uint32_t*>(vec + 0);
    uint32_t end = *reinterpret_cast<uint32_t*>(vec + 4);
    uint32_t count = (end - begin) >> 2;
    r7 = count - 1u;
}
vt = *reinterpret_cast<uint8_t**>(lockObj);
(*reinterpret_cast<VFn*>(vt + 0x0C))(lockObj);
uint32_t r4 = 0;
do {
    uint8_t* lockObj2 = reinterpret_cast<uint8_t*>(PTR_00247638);
    uint8_t* vt2 = *reinterpret_cast<uint8_t**>(lockObj2);
    (*reinterpret_cast<VFn*>(vt2 + 8))(lockObj2);
    uint32_t r6;
    if (r4 == 0) {
        r6 = 1u;
    } else {
        uint8_t* vec2 = *reinterpret_cast<uint8_t**>(reinterpret_cast<uint8_t*>(PTR_0024763C) + 0x48);
        uint32_t begin2 = *reinterpret_cast<uint32_t*>(vec2 + 0);
        uint32_t end2 = *reinterpret_cast<uint32_t*>(vec2 + 4);
        uint32_t count2 = (end2 - begin2) >> 2;
        if (count2 <= r4) {
            r6 = 0u;
        } else {
            uint32_t elem = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(begin2)) + (r4 * 4u));
            if (elem == 0) {
                r6 = 0u;
            } else {
                r6 = 1u;
            }
        }
    }
    vt2 = *reinterpret_cast<uint8_t**>(lockObj2);
    (*reinterpret_cast<VFn*>(vt2 + 0x0C))(lockObj2);
    if (r6 != 0u) {
        (void)FUN_001b6b4c(r4);
        (void)FUN_00246c80(arg0);
    }
    r4 = r4 + 1u;
} while (r4 <= r7);
return FUN_001b6b4c(r8val);
}
