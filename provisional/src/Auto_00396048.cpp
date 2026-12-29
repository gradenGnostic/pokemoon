// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint8_t* FUN_00340f18(uint8_t* arg0);
uint32_t FUN_00107374(uint32_t arg0);
uint32_t FUN_00358174(uint32_t arg0, int32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5);
extern "C" uint8_t* Auto_00396048(uint8_t* arg0, uint32_t arg1) __asm__("Auto_00396048");
extern "C" uint8_t* Auto_00396048(uint8_t* arg0, uint32_t arg1) {
uint8_t* v0;
*(uint16_t*)arg0 = 0xFFFF;
*(uint32_t*)(arg0 + 4) = 0;
*(uint32_t*)(arg0 + 8) = 0;
*(uint32_t*)(arg0 + 12) = 0;
v0 = FUN_00340f18(arg0 + 16);
*(uint32_t*)(v0 + 4) = 0;
*(uint32_t*)(v0 + 8) = 0;
*(uint32_t*)(v0 + 12) = 0;
*(uint32_t*)(v0 + 16) = 0;
*(uint32_t*)(v0 + 20) = 0;
*(uint32_t*)(v0 + 24) = 0;
*(uint32_t*)(v0 + 28) = 0;
*(uint32_t*)(v0 + 32) = 0;
*(uint32_t*)(v0 + 36) = 0;
*(uint32_t*)(v0 + 40) = 0;
*(uint32_t*)(arg0 + 4) = FUN_00358174(FUN_00107374(arg1), (int32_t)-2, 0x7000, 0, 0, 0);
return arg0;
}
