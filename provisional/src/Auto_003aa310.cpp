// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_003AA3A8;
extern "C" void* Auto_003aa310(void* arg0, uint32_t arg1, uint8_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint8_t arg6) __asm__("Auto_003aa310");
extern "C" void* Auto_003aa310(void* arg0, uint32_t arg1, uint8_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint8_t arg6) {
uint8_t* p = (uint8_t*)arg0;
*(uint32_t*)(p + 0x00) = DAT_003AA3A8;
*(uint8_t*)(p + 0x18) = 0;
*(uint8_t*)(p + 0x19) = 0;
*(uint32_t*)(p + 0x1C) = 0;
*(uint32_t*)(p + 0x20) = 0;
*(uint32_t*)(p + 0x24) = 0;
*(uint32_t*)(p + 0x28) = 0;
*(uint32_t*)(p + 0x2C) = 0;
*(uint32_t*)(p + 0x30) = 0;
*(uint32_t*)(p + 0x34) = 0;
*(uint32_t*)(p + 0x38) = 0;
*(uint32_t*)(p + 0x3C) = 0;
*(uint32_t*)(p + 0x40) = 0;
*(uint32_t*)(p + 0x44) = 0;
*(uint32_t*)(p + 0x48) = 0;
*(uint32_t*)(p + 0x04) = arg1;
*(uint32_t*)(p + 0x4C) = 0;
*(uint8_t*)(p + 0x08) = arg2;
*(uint32_t*)(p + 0x0C) = arg3;
*(uint32_t*)(p + 0x10) = arg4;
*(uint32_t*)(p + 0x14) = arg5;
*(uint32_t*)(p + 0x6C) = 0;
*(uint8_t*)(p + 0x50) = arg6;
*(uint8_t*)(p + 0x70) = 0;
*(uint32_t*)(p + 0x54) = 0;
*(uint32_t*)(p + 0x58) = 0;
*(uint32_t*)(p + 0x5C) = 0;
*(uint32_t*)(p + 0x60) = 0;
*(uint32_t*)(p + 0x64) = 0;
*(uint32_t*)(p + 0x68) = 0;
return arg0;
}
