// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002fe954(void* arg0, const void* arg1);
void FUN_00313864(uint32_t arg0, uint32_t arg1, void* arg2);
void FUN_003f454c(void* arg0);
void FUN_003f3dec(void* arg0);
uint8_t FUN_004a3334(void* arg0);
uint8_t FUN_004a3380(void* arg0);
void FUN_003f459c(void* arg0);
void FUN_00357668(void);
uint32_t FUN_004a2c50(void);
uint32_t FUN_001048b4(void);
void FUN_0014c31c(void* arg0, uint32_t arg1, void* arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5);
extern const void* DAT_004229f4;
extern const float g_004229f8;
extern "C" void Auto_00422744(void* arg0) __asm__("Auto_00422744");
extern "C" void Auto_00422744(void* arg0) {
uint8_t stack[0x4c];
FUN_002fe954((uint8_t*)arg0 + 0x20, DAT_004229f4);
FUN_00313864(0, 0, stack + 8);
FUN_003f454c(stack + 0x30);
FUN_003f3dec(stack + 0x30);
stack[0x17] = FUN_004a3334(stack + 0x30);
stack[0x18] = FUN_004a3380(stack + 0x30);
*(uint16_t*)(stack + 0x1a) = 0;
*(float*)(stack + 0x20) = g_004229f8;
stack[0x1d] = 0;
stack[0x28] = 0;
*(uint32_t*)(stack + 0x24) = 0;
stack[0x16] = 0;
stack[0x1c] = 0;
FUN_003f459c(stack + 0x30);
*(float*)(stack + 0x20) = g_004229f8;
FUN_00357668();
if (FUN_004a2c50() != 0) {
    uint32_t v1 = FUN_001048b4();
    uint8_t* p18 = (uint8_t*)(uintptr_t)*(uint32_t*)((uint8_t*)arg0 + 0x18);
    uint32_t v2 = *(uint32_t*)((uint8_t*)arg0 + 0xc);
    uint32_t b = (uint32_t)p18[0x14];
    FUN_0014c31c((uint8_t*)arg0 + 0x20, v1, stack + 8, 2, b, v2);
}
return;
}
