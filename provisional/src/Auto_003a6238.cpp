// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_003a6238(uint8_t* arg0, uint32_t arg1, uint32_t arg2, uint8_t* arg3, uint8_t* arg4, float arg5, float arg6, float arg7, float arg8) __asm__("Auto_003a6238");
extern "C" void Auto_003a6238(uint8_t* arg0, uint32_t arg1, uint32_t arg2, uint8_t* arg3, uint8_t* arg4, float arg5, float arg6, float arg7, float arg8) {
*(uint32_t*)(arg0 + 0x50) = arg2;
*(uint32_t*)(arg0 + 0x0c) = *(uint32_t*)(arg3 + 0);
*(uint32_t*)(arg0 + 0x10) = *(uint32_t*)(arg3 + 4);
*(uint32_t*)(arg0 + 0x14) = *(uint32_t*)(arg3 + 8);
*(uint32_t*)(arg0 + 0x18) = *(uint32_t*)(arg4 + 0);
*(uint32_t*)(arg0 + 0x1c) = *(uint32_t*)(arg4 + 4);
*(uint32_t*)(arg0 + 0x20) = *(uint32_t*)(arg4 + 8);
*(uint32_t*)(arg0 + 0x24) = *(uint32_t*)(arg4 + 12);
*(float*)(arg0 + 0x54) = arg5;
*(float*)(arg0 + 0x58) = arg6;
*(float*)(arg0 + 0x5c) = arg7;
*(float*)(arg0 + 0x60) = arg8;
*(uint8_t*)(arg0 + 4) = (uint8_t)arg1;
*(uint32_t*)(arg0 + 8) = 0;
*(uint32_t*)(*(uint8_t**)arg0 + 0xe0) = 1;
}
