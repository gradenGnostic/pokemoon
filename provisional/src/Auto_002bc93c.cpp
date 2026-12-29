// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_002bc9cc;
extern float DAT_002bc9d0;
extern float DAT_002bc9d4;
extern void FUN_001082d0(void*, uint32_t);
extern void FUN_00107590(void*);
extern "C" uint32_t* Auto_002bc93c(uint32_t* arg0) __asm__("Auto_002bc93c");
extern "C" uint32_t* Auto_002bc93c(uint32_t* arg0) {
uint8_t* p = (uint8_t*)arg0;
*(uint32_t*)(p + 0x00) = DAT_002bc9cc;
*(uint32_t*)(p + 0x04) = 0;
*(uint32_t*)(p + 0x08) = 0;
FUN_001082d0((void*)(p + 0x04), 1);
p[0x0C] = 0;
p[0x0D] = 0;
p[0x0E] = 0;
p[0x0F] = 0;
p[0x10] = 0;
*(float*)(p + 0x14) = DAT_002bc9d0;
*(float*)(p + 0x18) = DAT_002bc9d0;
*(float*)(p + 0x1C) = DAT_002bc9d4;
*(float*)(p + 0x20) = DAT_002bc9d4;
*(float*)(p + 0x24) = DAT_002bc9d4;
p[0x2E] = 0;
p[0x2C] = 0xFF;
*(float*)(p + 0x28) = DAT_002bc9d4;
*(float*)(p + 0x30) = DAT_002bc9d4;
p[0x34] = 0;
p[0x35] = 0;
*(float*)(p + 0x38) = DAT_002bc9d4;
*(float*)(p + 0x3C) = DAT_002bc9d4;
FUN_00107590((void*)(p + 0x04));
return arg0;
}
