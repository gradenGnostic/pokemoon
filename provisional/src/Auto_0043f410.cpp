// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* DAT_0043F4C8;
extern void* DAT_0043F4CC;
extern void* DAT_0043F4D0;
extern void* FUN_00100050(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3);
extern void* FUN_003E6A1C(void* arg0);
extern void FUN_002FE954(void* arg0, uint32_t arg1);
extern "C" void* Auto_0043f410(void* arg0) __asm__("Auto_0043f410");
extern "C" void* Auto_0043f410(void* arg0) {
uint8_t* p = (uint8_t*)arg0;
*(void**)p = DAT_0043F4C8;
p = p + 0x208;
p = (uint8_t*)FUN_00100050(p, DAT_0043F4CC, 0x18, 0x0A);
p = (uint8_t*)FUN_00100050(p + 0x5F0, DAT_0043F4D0, 0x58, 0x64);
p = p + 0x2690;
p[0] = 7;
p[1] = 0;
*(uint32_t*)(p + 4) = 0;
p[2] = 0;
p[3] = 0;
uint8_t* r7 = (uint8_t*)FUN_003E6A1C(p + 0x44);
uint8_t* r4 = r7 - 0x3C;
FUN_002FE954(r4, 0x68);
*(uint32_t*)(r4 + 0x1C) = 0;
*(uint32_t*)(r7 + 0x1AC) = 0x880;
r7[0xAD4] = 7;
r7[0xB24] = 7;
r7[0xB25] = 0;
r7[0xB26] = 0;
r7[0xB27] = 0;
r7[0xB28] = 0;
FUN_002FE954(r7 + 0xADC, 0x48);
return r7 - 0x2ECC;
}
