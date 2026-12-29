// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_002e8630(uint8_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, float arg4, float arg5) __asm__("Auto_002e8630");
extern "C" void Auto_002e8630(uint8_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, float arg4, float arg5) {
*(uint32_t*)(arg0 + 0x18) = arg1;
*(uint32_t*)(arg0 + 0x1c) = arg2;
*(uint32_t*)(arg0 + 0x34) = 0;
*(float*)(arg0 + 0x20) = arg4;
*(uint32_t*)(arg0 + 0x24) = arg3;
*(float*)(arg0 + 0x28) = arg5;
}
