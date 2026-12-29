// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00384c4c(uint8_t* arg0);
void FUN_00313914(uint8_t* arg0, uint32_t arg1, uint32_t arg2, uint8_t* arg3);
extern "C" void Auto_00374d5c(uint8_t* arg0, uint8_t* arg1) __asm__("Auto_00374d5c");
extern "C" void Auto_00374d5c(uint8_t* arg0, uint8_t* arg1) {
uint8_t l_stack[20];
uint8_t* l_r7 = *(uint8_t**)(arg0 + 0x24);
uint8_t* l_r6 = *(uint8_t**)(arg0 + 0x2c);
FUN_00384c4c(l_r6);
*(uint8_t*)(arg1 + 0xc) = *(uint8_t*)(*(uint8_t**)(l_r6 + 0x170) + 0x2f);
FUN_00313914(l_r6, *(uint32_t*)(l_r7 + 0x54), (uint32_t)*(uint16_t*)(l_r6 + 0x7c), l_stack);
*(uint32_t*)(arg1 + 0x10) = (uint32_t)l_stack[0];
*(uint32_t*)(arg1 + 0x14) = (uint32_t)l_stack[1];
*(uint32_t*)(arg1 + 0x18) = (uint32_t)l_stack[2];
if (l_stack[3] != 0) {
    *(uint8_t*)(arg1 + 0x1c) = *(uint8_t*)(*(uint8_t**)(arg0 + 0x3c) + 0x38);
} else {
    *(uint8_t*)(arg1 + 0x1c) = 2;
}
}
