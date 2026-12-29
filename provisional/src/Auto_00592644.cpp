// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00190d9c(uint32_t arg0);
void FUN_00190d74(void* arg0, uint32_t arg1);
extern "C" void Auto_00592644(void* arg0, uint32_t* arg1, uint32_t* arg2) __asm__("Auto_00592644");
extern "C" void Auto_00592644(void* arg0, uint32_t* arg1, uint32_t* arg2) {
uint8_t* self = (uint8_t*)arg0;
uint32_t* begin = *(uint32_t**)(self + 0);
uint32_t* endPtr = *(uint32_t**)(self + 4);
uint32_t* capEnd = *(uint32_t**)(self + 8);
uint32_t size = (uint32_t)(endPtr - begin);
uint32_t cap = (uint32_t)(capEnd - begin);
if (cap > size) {
    *(uint32_t**)(self + 4) = endPtr + 1;
    if (endPtr != 0) {
        *endPtr = *(endPtr - 1);
    }
    if (endPtr > arg1) {
        uint32_t* srcPtr = endPtr - 1;
        uint32_t* dstPtr = endPtr;
        while (srcPtr > arg1) {
            --srcPtr;
            --dstPtr;
            *dstPtr = *srcPtr;
        }
    }
    *arg1 = *arg2;
} else {
    uint32_t newCap = size + (size >> 1) + (size >> 3);
    uint32_t minCap = size + 32;
    if (newCap < minCap) {
        newCap = minCap;
    }
    uint32_t* newBuf = (uint32_t*)FUN_00190d9c(newCap * 4);
    uint32_t* dst = newBuf;
    uint32_t* src = begin;
    while (src != arg1) {
        if (dst != 0) {
            *dst = *src;
        }
        ++src;
        ++dst;
    }
    uint32_t* insertPos = newBuf + (arg1 - begin);
    if (insertPos != 0) {
        *insertPos = *arg2;
    }
    uint32_t* dst2 = insertPos + 1;
    uint32_t* src2 = arg1;
    while (src2 != endPtr) {
        if (dst2 != 0) {
            *dst2 = *src2;
        }
        ++src2;
        ++dst2;
    }
    FUN_00190d74(begin, (uint32_t)((uint8_t*)endPtr - (uint8_t*)begin));
    *(uint32_t**)(self + 0) = newBuf;
    *(uint32_t**)(self + 4) = newBuf + size + 1;
    *(uint32_t**)(self + 8) = newBuf + newCap;
}
}
