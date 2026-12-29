// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* FUN_00100050(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);
extern void* FUN_00258660(void* arg0, uint32_t arg1);
extern void FUN_00253504(void* arg0);
extern void FUN_004B4A90(void* arg0);
extern uint32_t DAT_00253E48;
extern uint32_t DAT_00253E4C;
extern "C" void* Auto_00253dec(void* arg0) __asm__("Auto_00253dec");
extern "C" void* Auto_00253dec(void* arg0) {
*(uint32_t*)arg0 = DAT_00253E48;
uint8_t* p = (uint8_t*)FUN_00100050((uint8_t*)arg0 + 0x38, DAT_00253E4C, 0x18u, 0x0cu);
p = (uint8_t*)FUN_00258660(p + 0x128, 0);
*(p - 0x15c) = 0;
uint8_t* r4 = p - 0x160;
*(p - 0x15b) = 0;
*(uint16_t*)(r4 + 0x34) = 0;
*(uint16_t*)(r4 + 0x36) = 0;
FUN_00253504(r4);
r4[0x26] = 0;
FUN_004B4A90(r4 + 0x27);
return r4;
}
