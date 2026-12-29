// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_002c0a80(uint8_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint8_t* arg4, float arg5) __asm__("Auto_002c0a80");
extern "C" void Auto_002c0a80(uint8_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint8_t* arg4, float arg5) {
*(uint32_t*)(arg0 + 0x00) = arg1;
*(uint32_t*)(arg0 + 0x04) = arg2;
*(uint32_t*)(arg0 + 0x08) = arg3;
*(uint8_t**)(arg0 + 0x0c) = arg4;
*(uint8_t**)(arg0 + 0x10) = arg4 + 8;
*(uint8_t**)(arg0 + 0x14) = arg4 + 0x10;
*(uint8_t**)(arg0 + 0x18) = arg4 + 0x18;
*(float*)(arg0 + 0x1c) = arg5;
}
