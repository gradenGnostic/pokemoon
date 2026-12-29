// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint8_t* FUN_003e6a1c(void* arg0);
void FUN_002fe954(void* arg0, uint32_t arg1);
void FUN_004aac34(void* arg0, void* arg1);
uint32_t FUN_004aa6a8(void* arg0);
void FUN_0046ada8(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5);
extern "C" void* Auto_00469a88(void* arg0, void* arg1) __asm__("Auto_00469a88");
extern "C" void* Auto_00469a88(void* arg0, void* arg1) {
uint8_t local[0xAC]; uint8_t* r4; uint32_t rv; local[8] = 7; local[9] = 0; local[10] = 0; local[11] = 0; *(uint32_t*)(local + 0x0C) = 0; r4 = FUN_003e6a1c(local + 0x4C) - 0x3C; FUN_002fe954(r4, 0x68); *(uint32_t*)(r4 + 0x1C) = 0; FUN_002fe954(local + 8, 0xA0); FUN_004aac34(arg1, local + 8); rv = FUN_004aa6a8(arg1); FUN_0046ada8(arg0, local + 8, rv, 0, 0, 0); return (void*)(local + 0x4C);
}
