// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0030a47c(void *arg0, uint32_t arg1, uint32_t arg2);
void FUN_00309fc0(void *arg0, uint32_t arg1, uint32_t arg2);
uint32_t FUN_0030a210(void *arg0, uint32_t arg1, uint32_t arg2);
extern uint32_t PTR_0030B6F8[];
extern "C" uint32_t Auto_0030b5d0(void* arg0, uint32_t arg1) __asm__("Auto_0030b5d0");
extern "C" uint32_t Auto_0030b5d0(void* arg0, uint32_t arg1) {
uint32_t sel = (uint32_t)arg1 & 0xffu;
uint8_t *self = (uint8_t *)arg0;
if (sel == 0u) {
    FUN_0030a47c(arg0, *(uint32_t *)(self + 0xD0), (uint32_t)arg1);
    FUN_0030a47c(arg0, *(uint32_t *)(self + 0xD4), (uint32_t)arg1);
    FUN_0030a47c(arg0, *(uint32_t *)(self + 0xD8), (uint32_t)arg1);
    FUN_00309fc0(arg0, *(uint32_t *)(self + 0x118), (uint32_t)arg1);
    return FUN_0030a210(arg0, *(uint32_t *)(self + 0x78), PTR_0030B6F8[0]);
}
if (sel == 1u) {
    FUN_0030a47c(arg0, *(uint32_t *)(self + 0xF4), (uint32_t)arg1);
    FUN_0030a47c(arg0, *(uint32_t *)(self + 0xF8), (uint32_t)arg1);
    FUN_0030a47c(arg0, *(uint32_t *)(self + 0xFC), (uint32_t)arg1);
    FUN_00309fc0(arg0, *(uint32_t *)(self + 0x130), (uint32_t)arg1);
    return FUN_0030a210(arg0, *(uint32_t *)(self + 0x84), PTR_0030B6F8[1]);
}
if (sel == 2u) {
    FUN_0030a47c(arg0, *(uint32_t *)(self + 0xDC), (uint32_t)arg1);
    FUN_0030a47c(arg0, *(uint32_t *)(self + 0xE0), (uint32_t)arg1);
    FUN_0030a47c(arg0, *(uint32_t *)(self + 0xE4), (uint32_t)arg1);
    FUN_00309fc0(arg0, *(uint32_t *)(self + 0x120), (uint32_t)arg1);
    return FUN_0030a210(arg0, *(uint32_t *)(self + 0x90), PTR_0030B6F8[2]);
}
return sel;
}
