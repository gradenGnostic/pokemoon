// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00294f00(int32_t arg0, int32_t arg1, uint32_t arg2, int32_t arg3) __asm__("Auto_00294f00");
extern "C" void Auto_00294f00(int32_t arg0, int32_t arg1, uint32_t arg2, int32_t arg3) {
uint8_t* r0 = (uint8_t*)(uintptr_t)arg0;
uint8_t* r1 = (uint8_t*)(uintptr_t)arg1;
uint32_t r2 = arg2;
int32_t r3 = arg3;
*(uint32_t*)(r0 + r3 * 4) = r2;
uint8_t* r2p = r0 + r3 * 4;
float s0 = *(float*)(r1 + 4);
uint8_t* ip = r0 + r3;
*(float*)(r2p + 8) = s0;
*(uint8_t*)(ip + 0x34) = *(uint8_t*)(r1 + 0xc);
*(uint8_t*)(ip + 0x36) = *(uint8_t*)(r1 + 0xd);
*(uint8_t*)(ip + 0x38) = *(uint8_t*)(r1 + 0xe);
if (r3 == 0) {
    *(uint8_t*)(r0 + 0x3a) = *(uint8_t*)(r1 + 0xf);
}
*(uint32_t*)(r2p + 0x3c) = *(uint32_t*)(r1 + 0x14);
*(uint32_t*)(r2p + 0x10) = *(uint32_t*)(r1 + 0x18);
if (r3 == 0) {
    *(uint8_t*)(r0 + 0x1c) = *(uint8_t*)(r1 + 0x1c);
    *(uint8_t*)(r0 + 0x1e) = *(uint8_t*)(r1 + 0x1d);
    *(uint32_t*)(r0 + 0x24) = *(uint32_t*)(r1 + 0x20);
    *(uint32_t*)(r0 + 0x28) = *(uint32_t*)(r1 + 0x24);
} else {
    *(uint8_t*)(r0 + 0x1f) = *(uint8_t*)(r1 + 0x1d);
    *(uint32_t*)(r0 + 0x2c) = *(uint32_t*)(r1 + 0x20);
    *(uint32_t*)(r0 + 0x30) = *(uint32_t*)(r1 + 0x24);
}
}
