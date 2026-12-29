// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_0046cdf4() __asm__("Auto_0046cdf4");
extern "C" void Auto_0046cdf4() {
uint16_t* r0 = reinterpret_cast<uint16_t*>(*reinterpret_cast<const uint32_t*>(0x0046CE14));
for (uint32_t r1 = 8u; r1 != 0u; --r1) {
    r0[1] = 0x0012;
    r0[2] = 0x0012;
    r0 += 2;
}
}
