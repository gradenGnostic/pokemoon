// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t* DAT_0016c54c;
extern "C" void Auto_0016c4d8() __asm__("Auto_0016c4d8");
extern "C" void Auto_0016c4d8() {
uint32_t* r0 = DAT_0016c54c;
*(uint32_t*)((uint8_t*)r0 + 0x64) = 0;
for (uint32_t r1 = 0; r1 < 0xC; r1 += 2) {
    if (*(uint32_t*)((uint8_t*)r0 + r1 * 4 + 4) != 0) {
        *(uint32_t*)((uint8_t*)r0 + 0x6C) |= 1u << r1;
    }
    if (*(uint32_t*)((uint8_t*)r0 + r1 * 4 + 8) != 0) {
        *(uint32_t*)((uint8_t*)r0 + 0x6C) |= 1u << (r1 + 1);
    }
}
*(uint32_t*)((uint8_t*)r0 + 0x88) = 1;
*(uint32_t*)((uint8_t*)r0 + 0x80) = 2;
*(uint32_t*)((uint8_t*)r0 + 0x84) = 0;
}
