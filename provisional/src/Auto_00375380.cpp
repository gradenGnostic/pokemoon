// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_003577c8(uint32_t arg0);
uint32_t FUN_00356964(uint32_t arg0, uint32_t arg1);
extern "C" uint32_t Auto_00375380(uint32_t arg0, void* arg1) __asm__("Auto_00375380");
extern "C" uint32_t Auto_00375380(uint32_t arg0, void* arg1) {
uint32_t mode = (uint32_t)*(uint16_t *)((uint8_t *)arg1 + 4);
if (mode == 0) {
    return FUN_00356964(FUN_003577c8(0), 0) ^ 1;
}
if (mode == 1) {
    return FUN_00356964(FUN_003577c8(1), 1) ^ 1;
}
if (mode == 2) {
    return FUN_00356964(FUN_003577c8(2), 4) ^ 1;
}
return 0;
}
