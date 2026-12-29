// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00413290(uint8_t* arg0, uint8_t* arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint8_t* arg5, uint32_t arg6, uint32_t arg7) __asm__("Auto_00413290");
extern "C" void Auto_00413290(uint8_t* arg0, uint8_t* arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint8_t* arg5, uint32_t arg6, uint32_t arg7) {
uint32_t r4 = 0;
uint32_t sl = (arg7 & 0xFFFF00FFu) | 0xFFu | 0x1000u;
uint32_t fp = arg6 & 0xFFFFFF00u;
uint32_t sb = *(uint32_t*)(arg1 + 0x0C) + arg4 * 4 - 4;
uint8_t* vtable = *(uint8_t**)arg5;
uint32_t (*fn)(uint8_t*) = *(uint32_t (**)(uint8_t*))(vtable + 0x34);
uint32_t result = fn(arg5);
*(uint32_t*)(arg0 + 0x00) = r4;
*(uint32_t*)(arg0 + 0x04) = arg2;
*(uint32_t*)(arg0 + 0x08) = arg3;
*(uint32_t*)(arg0 + 0x0C) = sl;
*(uint32_t*)(arg0 + 0x10) = sb;
*(uint32_t*)(arg0 + 0x14) = r4;
*(uint32_t*)(arg0 + 0x18) = r4;
*(uint32_t*)(arg0 + 0x1C) = (uint32_t)arg5;
*(uint32_t*)(arg0 + 0x20) = 4;
*(uint32_t*)(arg0 + 0x24) = result;
*(uint32_t*)(arg0 + 0x28) = r4;
*(uint32_t*)(arg0 + 0x2C) = fp;
*(uint32_t*)(arg0 + 0x30) = r4;
*(uint32_t*)(arg0 + 0x34) = r4;
*(uint32_t*)(arg0 + 0x38) = r4;
}
