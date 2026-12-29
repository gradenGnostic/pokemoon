// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint8_t* FUN_0048ee3c(uint8_t* arg0, uint32_t arg1);
uint8_t* FUN_00499674(uint8_t* arg0, uint32_t arg1);
uint8_t* FUN_00461340(uint8_t* arg0, uint32_t arg1, uint32_t arg2);
extern "C" uint8_t* Auto_00311020(uint8_t* arg0, uint32_t arg1) __asm__("Auto_00311020");
extern "C" uint8_t* Auto_00311020(uint8_t* arg0, uint32_t arg1) {
uint8_t* v0;
uint8_t* v1;
uint8_t* v2;
uint8_t* v3;
uint8_t* v4;
v0 = *(uint8_t**)(arg0 + 0x60);
v1 = FUN_0048ee3c(v0, 0);
v2 = FUN_00499674(v1, 0xcb);
v3 = *(uint8_t**)(*(uint8_t**)(arg0 + 0xa0) + 0x30);
v4 = FUN_00461340(v3, 0x2b, arg1);
(void)v1;
(void)v2;
(void)v4;
return v0;
}
