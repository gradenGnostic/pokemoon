// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_0016c494;
extern uint32_t DAT_0016c498;
extern "C" void Auto_0016c404(uint32_t arg0) __asm__("Auto_0016c404");
extern "C" void Auto_0016c404(uint32_t arg0) {
if (arg0 & 0x80u) {
    uint32_t* r2 = reinterpret_cast<uint32_t*>(DAT_0016c494);
    *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(r2) + 0x1c) = ~0u;
}
if (!(arg0 & 0x40u)) {
    return;
}
uint32_t* r0p = reinterpret_cast<uint32_t*>(DAT_0016c498);
uint32_t r2z = 0;
uint8_t* r3 = reinterpret_cast<uint8_t*>(r0p) - 0x18;
*reinterpret_cast<uint32_t*>(r3 + 0x10) = ~0u;
r3 = r3 - 0x4c;
*reinterpret_cast<uint32_t*>(r3 + 0x28) = ~0u;
*r0p = r2z;
uint32_t r1 = r0p[2];
if (r1 != 0) {
    r1 = 1;
    *r0p = r1;
}
r1 = r0p[5];
if (r1 != 0) {
    r1 = *r0p;
    r1 |= 2u;
    *r0p = r1;
}
r1 = r0p[3];
if (r1 != 0) {
    r1 = *r0p;
    r1 |= 0x100u;
    *r0p = r1;
}
r1 = r0p[4];
if (r1 != 0) {
    r1 = *r0p;
    r1 |= 0x200u;
    *r0p = r1;
}
}
