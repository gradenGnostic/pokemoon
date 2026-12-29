// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_002bccdc(uint32_t arg0);
uint32_t FUN_002bce2c(uint32_t arg0, uint32_t arg1);
uint32_t FUN_002baf8c(uint32_t arg0);
uint32_t FUN_002bb020(uint32_t arg0, uint32_t arg1);
extern void* PTR_002ABC9C;
extern "C" int32_t Auto_002abc10(void* arg0) __asm__("Auto_002abc10");
extern "C" int32_t Auto_002abc10(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
int32_t sum = *(int32_t*)(self + 0x0C) + *(int32_t*)(self + 0x18) + *(int32_t*)(self + 0x14);
uint32_t tmp = FUN_002bccdc((uint32_t)sum);
uint8_t* base = (uint8_t*)PTR_002ABC9C;
uint32_t r6 = FUN_002bce2c(tmp, *(uint32_t*)(base + 4));
uint32_t res = FUN_002bb020(FUN_002baf8c(r6), *(uint32_t*)(base + 4));
res = res + r6 + (uint32_t)sum;
if (*(uint8_t*)(self + 0x1C) == 1) {
    res = res + *(uint32_t*)(self + 0x08);
}
if (*(uint32_t*)(self + 0x04) == 1) {
    if (*(uint8_t*)(self + 0x1E) != 0) {
        res = res + *(uint32_t*)(self + 0x08);
    }
}
if (*(uint8_t*)(self + 0x1D) != 0) {
    int32_t v = *(int32_t*)(self + 0x20);
    if (v > 0) {
        res = res + ((uint32_t)v << 3);
    }
}
return (int32_t)res;
}
