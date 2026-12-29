// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_0049255c(void* arg0);
uint32_t FUN_004935ac(void* arg0);
uint32_t FUN_00491ef0(void* arg0);
uint32_t FUN_00491c3c(void* arg0);
uint32_t FUN_0031b0f4(void* arg0);
uint32_t FUN_00492d4c(void* arg0, uint32_t arg1);
uint32_t FUN_00491210(void* arg0);
uint32_t FUN_00491f54(void* arg0);
void FUN_004920c4(void* arg0, uint32_t arg1);
void FUN_00445e80(void* arg0, void* arg1, uint32_t arg2);
extern "C" void Auto_00445dcc(void* arg0, void* arg1) __asm__("Auto_00445dcc");
extern "C" void Auto_00445dcc(void* arg0, void* arg1) {
uint8_t local[12];
uint32_t v7 = FUN_0049255c(arg1);
*(uint16_t*)(local + 0) = (uint16_t)FUN_004935ac(arg1);
local[2] = (uint8_t)FUN_00491ef0(arg1);
local[3] = (uint8_t)FUN_00491c3c(arg1);
local[4] = (uint8_t)FUN_0031b0f4(arg1);
local[5] = (uint8_t)FUN_00492d4c(arg1, 2u);
*(uint32_t*)(local + 8) = FUN_00491210(arg1);
uint32_t v6 = FUN_00491f54(arg1);
FUN_004920c4(arg1, v7);
FUN_00445e80(arg0, local, v6);
}
