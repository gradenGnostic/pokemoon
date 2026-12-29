// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_0052f100(void* arg0, uint32_t arg1, uint32_t arg2, void* arg3);
extern "C" uint32_t Auto_00141ba4(void* arg0, const void* arg1, void* arg2) __asm__("Auto_00141ba4");
extern "C" uint32_t Auto_00141ba4(void* arg0, const void* arg1, void* arg2) {
if (arg0 == arg1) {
    return 0;
}
uint8_t* self = (uint8_t*)arg0;
const uint8_t* other = (const uint8_t*)arg1;
uint8_t* ctx = (uint8_t*)arg2;
uint32_t status = *(uint32_t*)(ctx + 0x148);
if (status != 0) {
    return status;
}
uint32_t srcCount = *(const uint32_t*)(other + 8);
uint32_t dstCap = *(uint32_t*)(self + 0x0C);
if (srcCount > dstCap) {
    if (FUN_0052f100(arg0, srcCount, 0, arg2) != 0) {
        return *(uint32_t*)(ctx + 0x148);
    }
}
uint32_t* dst = (uint32_t*)(uintptr_t)*(uint32_t*)(self + 4);
const uint32_t* src = (const uint32_t*)(uintptr_t)*(const uint32_t*)(other + 4);
for (uint32_t i = 0; i < srcCount; i++) {
    dst[i] = src[i];
}
*(uint32_t*)(self + 8) = srcCount;
if (srcCount == 0) {
    if (dst != 0) {
        dst[0] = 0;
    }
}
*(uint32_t*)(self + 0x10) = *(const uint32_t*)(other + 0x10);
return 0;
}
