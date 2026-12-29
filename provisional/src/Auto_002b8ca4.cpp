// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_002b8ca4(uint8_t* arg0, int32_t arg1, uint32_t arg2, uint8_t* arg3) __asm__("Auto_002b8ca4");
extern "C" void Auto_002b8ca4(uint8_t* arg0, int32_t arg1, uint32_t arg2, uint8_t* arg3) {
uint32_t counter = 0u;
if (arg2 > 0u) {
    uint8_t* p = arg3;
    while (counter < arg2) {
        uint8_t buffer[32];
        reinterpret_cast<void (*)(uint8_t*, uint8_t*, int32_t, uint8_t*, uint32_t)>(static_cast<uintptr_t>(0x0025B2E4))(p, buffer, arg1, arg0, 14u);
        counter += 14u;
        p += 8;
    }
}
}
