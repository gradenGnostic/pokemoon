// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_0049f314(uint32_t arg0, void* arg1) __asm__("Auto_0049f314");
extern "C" void Auto_0049f314(uint32_t arg0, void* arg1) {
(void)arg0;
uint8_t* obj = (uint8_t*)arg1;
*(uint32_t*)(obj + 4) = 1;
uint8_t* r4 = new uint8_t[0x58]();
r4[0] = 0;
r4[1] = 0x1b;
r4[2] = 0x1b;
*(float*)(r4 + 4) = 0.0f;
*(float*)(r4 + 8) = 0.0f;
*(float*)(r4 + 0x0c) = 0.0f;
*(float*)(r4 + 0x10) = 1.0f;
*(float*)(r4 + 0x14) = 0.0f;
*(uint32_t*)(r4 + 0x18) = 0;
*(uint32_t*)(r4 + 0x1c) = 0;
*(float*)(r4 + 0x20) = 0.0f;
*(float*)(r4 + 0x24) = 0.0f;
*(uint32_t*)(r4 + 0x28) = 0;
*(uint32_t*)(r4 + 0x2c) = 0;
*(float*)(r4 + 0x30) = 0.0f;
*(uint32_t*)(r4 + 0x34) = 4;
*(uint32_t*)(r4 + 0x38) = 0;
*(uint32_t*)(r4 + 0x3c) = 0;
*(uint32_t*)(r4 + 0x40) = 0;
*(uint32_t*)(r4 + 0x44) = 0;
*(uint32_t*)(r4 + 0x48) = 0;
*(uint32_t*)(r4 + 0x4c) = 0;
for (int i = 0; i < 8; ++i) r4[0x50 + i] = 0;
}
