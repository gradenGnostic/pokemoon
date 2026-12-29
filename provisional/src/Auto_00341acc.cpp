// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00341acc(uint32_t* arg0, uint32_t* arg1) __asm__("Auto_00341acc");
extern "C" void Auto_00341acc(uint32_t* arg0, uint32_t* arg1) {
uint32_t r2 = arg0[2];
uint32_t r3 = 0u;
if (r2 != 0u) {
    r3 = arg1[3];
    while (true) {
        uint32_t ip = *reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(r2) + 12u);
        if (ip <= r3) break;
        r2 = *reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(r2) + 4u);
        if (r2 == 0u) break;
    }
    if (r2 != 0u) r3 = *reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(r2) + 8u);
    else r3 = arg0[1];
} else {
    r3 = arg0[1];
}
if (r2 != 0u) *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(r2) + 8u) = reinterpret_cast<uint32_t>(arg1);
else arg0[1] = reinterpret_cast<uint32_t>(arg1);
if (r3 != 0u) *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(r3) + 4u) = reinterpret_cast<uint32_t>(arg1);
else arg0[2] = reinterpret_cast<uint32_t>(arg1);
arg1[1] = r2;
arg1[2] = r3;
}
