// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint8_t* FUN_002b70b8(uint8_t* arg0);
uint8_t* FUN_002b6e4c(uint8_t* arg0, uint32_t arg1);
void FUN_002b716c(uint8_t* arg0);
extern "C" void Auto_002b4508(uint8_t* arg0, uint8_t* arg1, uint32_t* arg2) __asm__("Auto_002b4508");
extern "C" void Auto_002b4508(uint8_t* arg0, uint8_t* arg1, uint32_t* arg2) {
uint8_t* ctx = FUN_002b70b8(arg0);
uint8_t* obj = FUN_002b6e4c(ctx, 0x15);
*(uint32_t*)(obj + 0x0c) = *(uint32_t*)(ctx + 0x184);
*(uint8_t*)(obj + 4) = 0x0e;
*(uint32_t*)(obj + 0x10) = (uint32_t)(uintptr_t)(arg0 + 0x128);
*(uint32_t*)(obj + 0x14) = arg2[0];
*(uint32_t*)(obj + 0x18) = arg2[1];
*(uint32_t*)(obj + 0x1c) = arg2[2];
*(uint32_t*)(obj + 0x20) = *(uint32_t*)(arg1 + 0);
*(uint32_t*)(obj + 0x24) = *(uint32_t*)(arg1 + 4);
*(uint32_t*)(obj + 0x28) = *(uint32_t*)(arg1 + 0x1c);
const uint32_t* s;
s = (const uint32_t*)(uintptr_t)*(uint32_t*)(arg1 + 8); *(uint32_t*)(obj + 0x2c) = s[0]; *(uint32_t*)(obj + 0x30) = s[1];
s = (const uint32_t*)(uintptr_t)*(uint32_t*)(arg1 + 0x0c); *(uint32_t*)(obj + 0x34) = s[0]; *(uint32_t*)(obj + 0x38) = s[1];
s = (const uint32_t*)(uintptr_t)*(uint32_t*)(arg1 + 0x10); *(uint32_t*)(obj + 0x3c) = s[0]; *(uint32_t*)(obj + 0x40) = s[1];
s = (const uint32_t*)(uintptr_t)*(uint32_t*)(arg1 + 0x14); *(uint32_t*)(obj + 0x44) = s[0]; *(uint32_t*)(obj + 0x48) = s[1];
s = (const uint32_t*)(uintptr_t)*(uint32_t*)(arg1 + 0x18); *(uint32_t*)(obj + 0x4c) = s[0]; *(uint32_t*)(obj + 0x50) = s[1];
FUN_002b716c(ctx);
}
