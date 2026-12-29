// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_004995bc(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);
uint32_t FUN_0049963c(uint32_t arg0, uint32_t arg1, uint32_t arg2);
uint32_t FUN_004996b8(uint32_t arg0, uint32_t arg1, uint32_t arg2);
void FUN_002d97e8(uint32_t arg0, uint32_t arg1, uint32_t arg2);
extern "C" uint8_t* Auto_002df130(uint8_t* arg0, uint32_t arg1) __asm__("Auto_002df130");
extern "C" uint8_t* Auto_002df130(uint8_t* arg0, uint32_t arg1) {
*(uint32_t*)(arg0 + 0) = arg1;
*(arg0 + 4) = 0;
*(arg0 + 5) = 0;
*(arg0 + 6) = 0;
*(uint32_t*)(arg0 + 8) = 0;
*(uint32_t*)(arg0 + 0xc) = 0;
*(uint32_t*)(arg0 + 0x10) = 0;
*(uint32_t*)(arg0 + 0x14) = 0;
uint32_t v = FUN_004995bc(arg1, 0x97, 0, arg1);
*(uint32_t*)(arg0 + 8) = v;
*(uint32_t*)(arg0 + 0x14) = FUN_0049963c(arg1, 0x72, v);
*(uint32_t*)(arg0 + 0xc) = FUN_004996b8(arg1, 0xb5, 0);
*(uint32_t*)(arg0 + 0x10) = FUN_004996b8(arg1, 0xb1, 0);
FUN_002d97e8(*(uint32_t*)(arg0 + 0), *(uint32_t*)(arg0 + 0x14), 1);
FUN_002d97e8(*(uint32_t*)(arg0 + 0), *(uint32_t*)(arg0 + 8), 0);
return arg0;
}
