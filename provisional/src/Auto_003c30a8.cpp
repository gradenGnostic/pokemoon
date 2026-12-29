// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_003115d4(void *arg0, int32_t arg1, uint32_t arg2, uint32_t *arg3);
extern "C" uint32_t Auto_003c30a8(uint8_t* arg0, uint32_t arg1, uint32_t arg2) __asm__("Auto_003c30a8");
extern "C" uint32_t Auto_003c30a8(uint8_t* arg0, uint32_t arg1, uint32_t arg2) {
uint32_t result = 1;
uint8_t *self = arg0;
int32_t counter = *(int32_t *)(self + 0x30);
int32_t limit = *(int32_t *)(self + 0x34);
if (limit > counter) {
    *(float *)(self + 0x38) = *(float *)(self + 0x38) + *(float *)(self + 0x48);
    *(float *)(self + 0x3C) = *(float *)(self + 0x3C) + *(float *)(self + 0x4C);
    *(float *)(self + 0x40) = *(float *)(self + 0x40) + *(float *)(self + 0x50);
    *(float *)(self + 0x44) = *(float *)(self + 0x44) + *(float *)(self + 0x54);
    *(int32_t *)(self + 0x30) = counter + 1;
} else {
    *(int32_t *)(self + 0x34) = 0;
    *(int32_t *)(self + 0x30) = 0;
    *(uint32_t *)(self + 0x38) = *(uint32_t *)(self + 0x58);
    *(uint32_t *)(self + 0x3C) = *(uint32_t *)(self + 0x5C);
    *(uint32_t *)(self + 0x40) = *(uint32_t *)(self + 0x60);
    *(uint32_t *)(self + 0x44) = *(uint32_t *)(self + 0x64);
    if (*(int32_t *)(self + 0x1C) == 3) {
        result = 0;
    }
}
uint32_t c0 = (uint32_t)(*(float *)(self + 0x38));
uint32_t c1 = (uint32_t)(*(float *)(self + 0x3C));
uint32_t c2 = (uint32_t)(*(float *)(self + 0x40));
uint32_t c3 = (uint32_t)(*(float *)(self + 0x44));
uint32_t packed = (c0 & 0xFFu) | ((c1 & 0xFFu) << 8) | ((c2 & 0xFFu) << 16) | ((c3 & 0xFFu) << 24);
int32_t mode = *(int32_t *)(self + 0x1C);
if (mode == 2) {
    uint32_t tmp = packed;
    FUN_003115d4(*(void **)(self + 0x10), 0, *(uint32_t *)(self + 0x24), &tmp);
} else if (mode == 3) {
    uint32_t tmp = packed;
    FUN_003115d4(*(void **)(self + 0x10), 0, *(uint32_t *)(self + 0x2C), &tmp);
}
return result;
}
