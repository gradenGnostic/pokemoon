// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_002dda70;
void FUN_002dd76c(void* arg0);
extern "C" uint32_t* Auto_002dd9f0(uint32_t* arg0, uint32_t arg1, uint8_t arg2) __asm__("Auto_002dd9f0");
extern "C" uint32_t* Auto_002dd9f0(uint32_t* arg0, uint32_t arg1, uint8_t arg2) {
uint8_t* p = (uint8_t*)arg0;
*(uint32_t*)(p + 8) = 0;
*(uint32_t*)(p + 4) = arg1;
*(uint32_t*)(p + 0) = DAT_002dda70;
*(uint8_t*)(p + 0x0c) = arg2;
*(uint8_t*)(p + 0x0d) = 1;
*(uint16_t*)(p + 0x10) = 0;
*(uint8_t*)(p + 0x12) = 0;
*(uint8_t*)(p + 0x13) = 0;
*(uint8_t*)(p + 0x14) = 0;
*(uint8_t*)(p + 0x15) = 0;
*(uint32_t*)(p + 0x18) = 0;
*(uint8_t*)(p + 0x1c) = 0;
*(uint32_t*)(p + 0x20) = 0;
*(uint32_t*)(p + 0x24) = 0;
*(uint32_t*)(p + 0x28) = 0;
*(uint32_t*)(p + 0x2c) = 0;
*(uint32_t*)(p + 0x30) = 0;
*(uint32_t*)(p + 0x34) = 0;
*(uint32_t*)(p + 0x38) = 0;
*(uint32_t*)(p + 0x3c) = 0;
*(uint32_t*)(p + 0x40) = 0;
*(uint32_t*)(p + 0x44) = 0;
*(uint32_t*)(p + 0x48) = 0;
FUN_002dd76c((void*)arg0);
return arg0;
}
