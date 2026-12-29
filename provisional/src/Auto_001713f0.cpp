// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void SVC_0x20(uint32_t, uint32_t);
extern "C" void FUN_00171910(void*);
extern "C" void SVC_0x23(uint32_t);
extern "C" void Auto_001713f0(void* arg0) __asm__("Auto_001713f0");
extern "C" void Auto_001713f0(void* arg0) {
uint8_t* r4 = reinterpret_cast<uint8_t*>(arg0);
uint32_t r0 = *reinterpret_cast<uint32_t*>(r4 + 0x14);
if (r0 != 0) {
    uint32_t r1 = *reinterpret_cast<uint32_t*>(r4 + 8);
    if (r1 != 0) {
        if (r4[0x18] == 0) {
            *reinterpret_cast<uint32_t*>(r4 + 8) = 0;
            *reinterpret_cast<uint32_t*>(r4 + 0xc) = 0;
        } else {
            SVC_0x20(r0, r1);
            FUN_00171910(r4);
        }
    }
    uint8_t* r4b = r4 + 0x14;
    r0 = *reinterpret_cast<uint32_t*>(r4b);
    if (r0 != 0) {
        SVC_0x23(r0);
        *reinterpret_cast<uint32_t*>(r4b) = 0;
    }
}
}
