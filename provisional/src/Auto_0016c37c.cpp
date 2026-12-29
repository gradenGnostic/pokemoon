// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_0016c37c() __asm__("Auto_0016c37c");
extern "C" void Auto_0016c37c() {
uint32_t* r0 = *reinterpret_cast<uint32_t**>(static_cast<uintptr_t>(0x0016C3D0));
uint32_t r1 = *r0;
if (r1 != 0) {
    r1 = *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(r0) + 0x10);
    r1 |= 1;
    *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(r0) + 0x10) = r1;
}
r1 = *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(r0) + 4);
if (r1 != 0) {
    r1 = *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(r0) + 0x10);
    r1 |= 2;
    *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(r0) + 0x10) = r1;
}
*reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(r0) + 8) = 0;
uint32_t* ip = reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(r0) + 0x48);
*ip = ~0u;
*(ip + 1) = 1;
*reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(r0) + 0x70) = ~0u;
}
