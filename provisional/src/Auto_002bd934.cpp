// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint8_t* FUN_002b74ec();
uint8_t* FUN_002b6e4c(uint8_t* arg0, uint32_t arg1);
uint32_t FUN_002bdcfc(uint8_t* arg0, uint8_t* arg1, uint8_t* arg2, uint32_t arg3, float arg4, float arg5);
uint32_t FUN_002be4d8(uint8_t* arg0, uint8_t* arg1, uint8_t* arg2, uint32_t arg3, float arg4, float arg5);
void FUN_002b716c(uint8_t* arg0, uint8_t* arg1);
void FUN_002b7190(uint8_t* arg0, uint32_t arg1);
extern "C" void Auto_002bd934(uint8_t* arg0) __asm__("Auto_002bd934");
extern "C" void Auto_002bd934(uint8_t* arg0) {
uint8_t* p = *(uint8_t**)(arg0 + 0x4c);
*(p + 0x27) = *(arg0 + 0x48);
uint32_t v7 = *(uint32_t*)(arg0 + 0x3c);
uint8_t* v8 = arg0 + 0x1c;
float f0 = *(float*)(arg0 + 0x40);
float f1 = *(float*)(arg0 + 0x44);
if (*(p + 0x51) != 0) {
    return;
}
uint8_t* r6 = FUN_002b74ec();
uint8_t* r4 = FUN_002b6e4c(r6, 0x19);
*(uint32_t*)(r4 + 0xc) = *(uint32_t*)(r6 + 0x184);
*(r4 + 4) = 0x2b;
uint8_t t = *(p + 0x1c);
uint32_t res;
if (t == 0) {
    res = FUN_002bdcfc(p, r4, v8, v7, f0, f1);
} else if (t == 1) {
    res = FUN_002be4d8(p, r4, v8, v7, f0, f1);
} else {
    res = 0;
}
*(r4 + 0x14) = (uint8_t)res;
*(uint32_t*)(r4 + 0x10) = *(uint32_t*)(p + 0x10);
FUN_002b716c(r6, r4);
FUN_002b7190(r6, 1);
}
