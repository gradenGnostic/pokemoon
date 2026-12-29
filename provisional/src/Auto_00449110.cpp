// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t* FUN_003e6a1c(uint8_t* arg0);
extern void FUN_002fe954(uint8_t* arg0, uint32_t arg1);
extern void FUN_004ab418(uint8_t* arg0, uint8_t* arg1);
extern void FUN_004aaedc(uint8_t* arg0, uint8_t* arg1);
extern uint8_t FUN_004ab3fc(uint8_t* arg0);
extern "C" uint8_t* Auto_00449110(uint8_t* arg0, uint8_t* arg1) __asm__("Auto_00449110");
extern "C" uint8_t* Auto_00449110(uint8_t* arg0, uint8_t* arg1) {
uint8_t* v5 = arg1;
uint8_t* v4 = FUN_003e6a1c(arg0 + 0x2c) - 0x2c;
uint32_t stack[5];
FUN_002fe954(v4, 0x58);
FUN_004ab418(v5, v4);
FUN_004aaedc((uint8_t*)stack, v5);
*(uint32_t*)(v4 + 0x1c) = stack[0];
FUN_004aaedc((uint8_t*)stack, v5);
*(uint32_t*)(v4 + 0x20) = stack[2];
*(uint32_t*)(v4 + 0x24) = stack[3];
*(uint32_t*)(v4 + 0x28) = *(uint32_t*)(v5 + 0x40);
*(uint32_t*)(v4 + 0x2c) = *(uint32_t*)(v5 + 0x4c);
*(uint32_t*)(v4 + 0x30) = *(uint32_t*)(v5 + 0x50);
*(uint32_t*)(v4 + 0x34) = *(uint32_t*)(v5 + 0x54);
*(uint32_t*)(v4 + 0x38) = *(uint32_t*)(v5 + 0x58);
*(uint32_t*)(v4 + 0x3c) = *(uint32_t*)(v5 + 0x5c);
*(uint32_t*)(v4 + 0x40) = *(uint32_t*)(v5 + 0x60);
*(uint32_t*)(v4 + 0x44) = *(uint32_t*)(v5 + 0x64);
*(uint32_t*)(v4 + 0x48) = *(uint32_t*)(v5 + 0x68);
*(uint32_t*)(v4 + 0x4c) = *(uint32_t*)(v5 + 0x6c);
v4[0x50] = FUN_004ab3fc(v5);
v4[0x51] = v5[0x70];
v4[0x52] = v5[0x71];
v4[0x53] = v5[0x72];
return v4;
}
