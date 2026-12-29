// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern const float DAT_0016d818;
extern const float DAT_0016d81c;
extern "C" void Auto_0016d7a8(uint8_t* arg0) __asm__("Auto_0016d7a8");
extern "C" void Auto_0016d7a8(uint8_t* arg0) {
*(uint32_t*)(arg0 + 0x00) = 0u;
*(uint8_t*)(arg0 + 0x04) = 0u;
*(uint8_t*)(arg0 + 0x05) = 0u;
*(uint32_t*)(arg0 + 0x08) = 0xF0u;
*(uint32_t*)(arg0 + 0x0c) = 0x190u;
*(float*)(arg0 + 0x10) = DAT_0016d818;
*(float*)(arg0 + 0x14) = DAT_0016d818;
*(float*)(arg0 + 0x18) = DAT_0016d818;
*(float*)(arg0 + 0x1c) = DAT_0016d818;
*(uint32_t*)(arg0 + 0x20) = (uint32_t)(uintptr_t)arg0;
*(uint32_t*)(arg0 + 0x24) = 0u;
*(uint8_t*)(arg0 + 0x28) = 3u;
*(uint32_t*)(arg0 + 0x2c) = 0xF0u;
*(uint32_t*)(arg0 + 0x30) = 0x190u;
*(float*)(arg0 + 0x34) = DAT_0016d81c;
*(uint8_t*)(arg0 + 0x38) = 0u;
*(uint32_t*)(arg0 + 0x3c) = (uint32_t)(uintptr_t)arg0;
*(uint32_t*)(arg0 + 0x40) = 0xF0u;
*(uint32_t*)(arg0 + 0x44) = 0x190u;
}
