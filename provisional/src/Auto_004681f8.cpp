// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int FUN_00465d6c(uint32_t arg0);
extern "C" void Auto_004681f8(void* arg0) __asm__("Auto_004681f8");
extern "C" void Auto_004681f8(void* arg0) {
uint8_t *base = (uint8_t *)arg0;
if (FUN_00465d6c((uint32_t)base[9]) == 0) {
    return;
}
uint8_t state = base[0xa];
uint32_t srcOff = 0x78;
uint8_t nextState = 7;
switch (state) {
case 7:
    srcOff = 0xA8;
    nextState = 8;
    break;
case 8:
    srcOff = 0xD8;
    nextState = 9;
    break;
case 9:
    srcOff = 0x108;
    nextState = 10;
    break;
case 10:
    srcOff = 0x138;
    nextState = 11;
    break;
case 0:
case 11:
case 1:
case 2:
case 3:
case 4:
case 5:
case 6:
default:
    srcOff = 0x78;
    nextState = 7;
    break;
}
if (state == 9) {
    for (uint32_t i = 0; i < 0x2eu; i++) {
        base[0x208u + i] = base[srcOff + i];
    }
} else {
    for (uint32_t i = 0; i < 0x20u; i++) {
        base[0x208u + i] = base[srcOff + i];
    }
    for (uint32_t i = 0; i < 0x10u; i++) {
        base[0x228u + i] = base[srcOff + 0x20u + i];
    }
}
base[0xa] = nextState;
}
