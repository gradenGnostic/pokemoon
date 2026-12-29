// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_003650f8(void* arg0, uint32_t arg1);
uint32_t FUN_00364ed0(void* arg0, uint32_t arg1);
uint32_t FUN_00365040(void* arg0, uint32_t arg1);
uint32_t FUN_00364f88(void* arg0, uint32_t arg1);
uint32_t FUN_00364adc(void* arg0, uint32_t arg1);
extern "C" void Auto_00366314(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_00366314");
extern "C" void Auto_00366314(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3) {
uint32_t v0 = 0;
uint32_t v1 = 0;
uint32_t v2 = 0;
uint32_t v3 = 0;
uint32_t v4 = 0;
if ((arg3 & 1u) != 0) {
    v0 = FUN_003650f8(arg1, arg2);
}
if ((arg3 & 2u) != 0) {
    v1 = FUN_00364ed0(arg1, arg2);
}
if ((arg3 & 4u) != 0) {
    v2 = FUN_00365040(arg1, arg2);
}
if ((arg3 & 8u) != 0) {
    v3 = FUN_00364f88(arg1, arg2);
}
if ((arg3 & 0x10u) != 0) {
    v4 = FUN_00364adc(arg1, arg2);
}
*(uint32_t*)((uint8_t*)arg0 + 0x10) = v4;
*(uint32_t*)((uint8_t*)arg0 + 0x0C) = v3;
*(uint32_t*)((uint8_t*)arg0 + 0x00) = v0;
*(uint32_t*)((uint8_t*)arg0 + 0x04) = v1;
*(uint32_t*)((uint8_t*)arg0 + 0x08) = v2;
}
