// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t FUN_003650f8(void* arg0, uint32_t arg1);
extern uint32_t FUN_00364ed0(void* arg0, uint32_t arg1);
extern uint32_t FUN_00365040(void* arg0, uint32_t arg1);
extern uint32_t FUN_00364f88(void* arg0, uint32_t arg1);
extern uint32_t FUN_00364adc(void* arg0, uint32_t arg1);
extern "C" void Auto_003657fc(uint32_t* arg0, void* arg1, uint32_t arg2) __asm__("Auto_003657fc");
extern "C" void Auto_003657fc(uint32_t* arg0, void* arg1, uint32_t arg2) {
uint8_t* obj = (uint8_t*)arg1;
uint32_t idx = *(uint32_t*)(obj + 0x70) ^ 1;
uint32_t v0 = 0;
uint32_t v1 = 0;
uint32_t v2 = 0;
uint32_t v3 = 0;
uint32_t v4 = 0;
if (*(uint32_t*)(obj + idx * 52 + 0x38) > arg2) {
    v0 = FUN_003650f8(arg1, arg2);
}
if (*(uint32_t*)(obj + 0xB4) > arg2) {
    v1 = FUN_00364ed0(arg1, arg2);
}
if (*(uint32_t*)(obj + 0xE8) > arg2) {
    v2 = FUN_00365040(arg1, arg2);
}
if (*(uint32_t*)(obj + 0x11C) > arg2) {
    v3 = FUN_00364f88(arg1, arg2);
}
if (*(uint32_t*)(obj + 0x150) > arg2) {
    v4 = FUN_00364adc(arg1, arg2);
}
arg0[0] = v0;
arg0[1] = v1;
arg0[2] = v2;
arg0[3] = v3;
arg0[4] = v4;
}
