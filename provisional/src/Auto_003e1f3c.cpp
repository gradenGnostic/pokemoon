// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* FUN_003e0490(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);
extern void FUN_001082d0(void* arg0, uint32_t arg1);
extern uint32_t DAT_003e1ff8;
extern uint32_t DAT_003e1ffc;
extern "C" void* Auto_003e1f3c(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, float arg4, uint8_t arg5) __asm__("Auto_003e1f3c");
extern "C" void* Auto_003e1f3c(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, float arg4, uint8_t arg5) {
uint8_t* r4 = (uint8_t*)FUN_003e0490(arg0, arg1, arg2, arg3);
uint32_t v1 = DAT_003e1ff8;
*(uint32_t*)(r4 + 0x00) = v1;
*(uint32_t*)(r4 + 0x18) = 0;
*(uint32_t*)(r4 + 0x14) = v1 + 0x4C + 0x2C;
*(uint32_t*)(r4 + 0x10) = v1 + 0x4C;
*(uint32_t*)(r4 + 0x1C) = 0;
*(uint32_t*)(r4 + 0x20) = 0;
r4[0x24] = 0;
r4[0x25] = 0;
r4[0x26] = 0;
r4[0x27] = 0;
*(uint32_t*)(r4 + 0x28) = 0;
*(uint32_t*)(r4 + 0x2C) = 0;
*(uint32_t*)(r4 + 0x30) = 0;
*(uint32_t*)(r4 + 0x34) = 0;
*(uint32_t*)(r4 + 0x38) = DAT_003e1ffc;
*(uint32_t*)(r4 + 0x5C) = 0;
*(uint32_t*)(r4 + 0x60) = arg3;
*(float*)(r4 + 0x64) = arg4;
r4[0x68] = arg5;
*(uint32_t*)(r4 + 0x3C) = 0;
*(uint32_t*)(r4 + 0x40) = 0;
*(uint32_t*)(r4 + 0x44) = 0;
*(uint32_t*)(r4 + 0x48) = 0;
*(uint32_t*)(r4 + 0x4C) = 0;
*(uint32_t*)(r4 + 0x50) = 0;
*(uint32_t*)(r4 + 0x54) = 0;
*(uint32_t*)(r4 + 0x58) = 0;
FUN_001082d0((void*)(r4 + 0x28), 0);
FUN_001082d0((void*)(r4 + 0x30), 0);
return (void*)r4;
}
