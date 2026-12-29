// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_003bbb14(uint8_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, float arg4, uint8_t arg5) __asm__("Auto_003bbb14");
extern "C" void Auto_003bbb14(uint8_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, float arg4, uint8_t arg5) {
*(uint32_t *)(arg0 + 0x1c) = arg1;
*(uint32_t *)(arg0 + 0x20) = arg2;
*(uint32_t *)(arg0 + 0x24) = arg3;
*(float *)(arg0 + 0x28) = arg4;
*(uint8_t *)(arg0 + 0x2c) = arg5;
}
