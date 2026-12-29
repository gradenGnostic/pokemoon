// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern int32_t FUN_0014a0d4(uint32_t arg0);
extern int32_t FUN_001082c4(void* arg0, int32_t arg1);
extern "C" uint32_t Auto_0013d224(void* arg0, int32_t* arg1) __asm__("Auto_0013d224");
extern "C" uint32_t Auto_0013d224(void* arg0, int32_t* arg1) {
if (*(uint8_t*)(uintptr_t)0x0013D348 == 0) {
    uint8_t* flag = (uint8_t*)(uintptr_t)*(uint32_t*)(uintptr_t)0x0013D34C;
    if (*flag != 0) {
        FUN_001082c4((void*)(uintptr_t)*(uint32_t*)(uintptr_t)0x0013D350, 0);
        *flag = 0;
    }
}
uint8_t* self = (uint8_t*)arg0;
int32_t size = *(int32_t*)(self + 4);
int32_t v = (size - 0x11) >> 2;
if (size <= 0) {
    return 0;
}
*arg1 = v;
if ((uint32_t)(v - 1) <= 5u) {
    return 1;
}
uint8_t* data = (uint8_t*)(uintptr_t)*(uint32_t*)(self + 8);
uint32_t mask = 0;
int32_t row = 5;
while (row >= 0) {
    uintptr_t rowBase = (uintptr_t)data + (uintptr_t)((uint32_t)size * (uint32_t)row);
    int32_t off = size - 9;
    int32_t bound = size - 0xB;
    while (off >= bound) {
        mask <<= 1;
        uint8_t b = *(uint8_t*)(rowBase + (uintptr_t)(uint32_t)off);
        off = off - 1;
        if (b != 0) {
            mask |= 1u;
        }
    }
    row = row - 1;
}
if (FUN_0014a0d4(mask) > 0) {
    *arg1 = v;
    return 1;
}
mask = 0;
row = 5;
while (row >= 0) {
    int32_t off = size - 9;
    int32_t bound = size - 0xB;
    while (off >= bound) {
        mask <<= 1;
        uintptr_t p = (uintptr_t)data + (uintptr_t)((uint32_t)size * (uint32_t)off);
        off = off - 1;
        if (*(uint8_t*)(p + (uintptr_t)(uint32_t)row) != 0) {
            mask |= 1u;
        }
    }
    row = row - 1;
}
if (FUN_0014a0d4(mask) > 0) {
    *arg1 = v;
    return 1;
}
return 0;
}
