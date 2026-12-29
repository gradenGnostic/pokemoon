// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t lit_001ba3d8;
extern "C" uint32_t* Auto_001ba3d8(uint32_t* arg0, uint32_t* arg1, uint32_t arg2) __asm__("Auto_001ba3d8");
extern "C" uint32_t* Auto_001ba3d8(uint32_t* arg0, uint32_t* arg1, uint32_t arg2) {
uint32_t* r5 = arg0;
uint32_t* r4 = arg1;
uint32_t param3 = arg2;
uint32_t lit = lit_001ba3d8;
r5[0] = lit;
r5[1] = (uint32_t)(uintptr_t)r4;
r5[2] = param3;
uint32_t* vt = (uint32_t*)r4[0];
void* r0 = reinterpret_cast<void*(*)(uint32_t*)>(static_cast<uintptr_t>(vt[0x34 >> 2]))(r4);
uint32_t cond = (r0 != 0);
if (cond) {
    uint16_t field = *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(r4) + 0x14);
    if (field == 4) {
        uint32_t r6 = 8;
        void* r0b = reinterpret_cast<void*(*)(uint32_t*, uint32_t)>(static_cast<uintptr_t>(vt[0x30 >> 2]))(r4, r6);
        if (r0b != 0) {
            reinterpret_cast<void*(*)(uint32_t*, uint32_t)>(static_cast<uintptr_t>(vt[0x14 >> 2]))(r4, r6);
            *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(r4) + 0x14) = (uint16_t)r6;
        }
    }
    uint32_t r1 = r4[0x18 >> 2];
    r1 += 1;
    r4[0x18 >> 2] = r1;
}
*(reinterpret_cast<uint8_t*>(r5) + 0xc) = (uint8_t)(cond ? 1 : 0);
return r5;
}
