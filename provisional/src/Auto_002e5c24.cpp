// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t* FUN_003f3b58(void* arg0);
extern uint32_t DAT_002e5c90;
extern "C" uint8_t* Auto_002e5c24(uint8_t* arg0) __asm__("Auto_002e5c24");
extern "C" uint8_t* Auto_002e5c24(uint8_t* arg0) {
uint8_t* r0 = FUN_003f3b58(arg0 + 4);
r0 = r0 - 4;
*(uint32_t*)(r0 + 0x24) = 0;
*(uint32_t*)(r0 + 0x28) = 0;
*(uint32_t*)(r0 + 0x2C) = 0;
*(uint32_t*)(r0 + 0x30) = 0;
*(uint32_t*)(r0 + 0x34) = 0;
*(uint32_t*)(r0 + 0x38) = 0;
*(uint32_t*)(r0 + 0x3C) = 0;
*(uint32_t*)(r0 + 0x40) = 0;
*(uint32_t*)(r0 + 0x44) = 0;
*(uint32_t*)(r0 + 0x48) = 0;
*(uint32_t*)(r0 + 0x4C) = 0;
*(uint32_t*)(r0 + 0x50) = 0;
*(uint32_t*)(r0 + 0x54) = 0;
*(uint32_t*)(r0 + 0x58) = 0;
*(uint32_t*)(r0 + 0x5C) = 0;
*(uint32_t*)(r0 + 0x60) = 0;
*(uint32_t*)(r0 + 0x64) = 0;
*(uint32_t*)(r0 + 0x68) = 0;
*(uint32_t*)(r0 + 0x00) = DAT_002e5c90;
*(uint32_t*)(r0 + 0x04) = DAT_002e5c90 + 0x28;
return r0;
}
