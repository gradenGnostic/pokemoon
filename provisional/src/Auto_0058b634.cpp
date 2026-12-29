// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00190d9c(uint32_t arg0);
extern "C" void* Auto_0058b634(void* arg0, void* arg1) __asm__("Auto_0058b634");
extern "C" void* Auto_0058b634(void* arg0, void* arg1) {
uint8_t* self = (uint8_t*)arg0;
uint8_t* other = (uint8_t*)arg1;
if (self == other) return arg0;
uint8_t* selfSentinel = *(uint8_t**)(self + 0x10);
uint8_t* otherSentinel = *(uint8_t**)(other + 0x10);
uint8_t* dst = *(uint8_t**)selfSentinel;
uint8_t* src = *(uint8_t**)otherSentinel;
while (dst != selfSentinel && src != otherSentinel) {
    *(uint32_t*)(dst + 8) = *(uint32_t*)(src + 8);
    dst = *(uint8_t**)dst;
    src = *(uint8_t**)src;
}
if (src == otherSentinel) {
    while (dst != selfSentinel) {
        uint8_t* next = *(uint8_t**)dst;
        uint8_t* prev = *(uint8_t**)(dst + 4);
        *(uint8_t**)prev = next;
        *(uint8_t**)(next + 4) = prev;
        *(uint32_t*)(self + 0x14) = *(uint32_t*)(self + 0x14) - 1;
        *(uint8_t**)dst = *(uint8_t**)(self + 4);
        *(uint8_t**)(self + 4) = dst;
        dst = next;
    }
} else {
    while (src != otherSentinel) {
        uint8_t* node = *(uint8_t**)(self + 4);
        if (node != 0) {
            *(uint8_t**)(self + 4) = *(uint8_t**)node;
        } else {
            uint32_t curCount = *(uint32_t*)(self + 8);
            uint32_t curEnd = *(uint32_t*)(self + 0xC);
            if (curCount != curEnd) {
                node = (uint8_t*)(uintptr_t)curCount;
                *(uint32_t*)(self + 8) = curCount + 12;
            } else {
                uint32_t chunkCap = 0x20;
                uint8_t* chunkHead = *(uint8_t**)self;
                if (chunkHead != 0) {
                    uint32_t oldCap = *(uint32_t*)(chunkHead + 4);
                    uint32_t calc = oldCap + (oldCap >> 1) + (oldCap >> 3);
                    uint32_t minCap = oldCap + 0x20;
                    chunkCap = (minCap > calc) ? minCap : calc;
                }
                uint8_t* chunk = (uint8_t*)FUN_00190d9c(12);
                uint8_t* data = (uint8_t*)FUN_00190d9c(chunkCap * 12);
                *(uint8_t**)(chunk + 8) = data;
                *(uint8_t**)chunk = *(uint8_t**)self;
                *(uint32_t*)(chunk + 4) = chunkCap;
                *(uint8_t**)self = chunk;
                *(uint8_t**)(self + 8) = data;
                *(uint8_t**)(self + 0xC) = data + (uintptr_t)chunkCap * 12;
                node = *(uint8_t**)(self + 8);
                *(uint8_t**)(self + 8) = node + 12;
            }
        }
        *(uint32_t*)(node + 8) = *(uint32_t*)(src + 8);
        *(uint8_t**)node = selfSentinel;
        uint8_t* prev = *(uint8_t**)(selfSentinel + 4);
        *(uint8_t**)(node + 4) = prev;
        *(uint8_t**)prev = node;
        *(uint8_t**)(selfSentinel + 4) = node;
        *(uint32_t*)(self + 0x14) = *(uint32_t*)(self + 0x14) + 1;
        src = *(uint8_t**)src;
    }
}
return arg0;
}
