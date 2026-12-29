// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* Auto_0049cbcc(void* arg0, uint32_t arg1, uint32_t arg2, int32_t arg3) __asm__("Auto_0049cbcc");
extern "C" void* Auto_0049cbcc(void* arg0, uint32_t arg1, uint32_t arg2, int32_t arg3) {
uint8_t *base = (uint8_t *)arg0;
uint8_t *best = 0;
if (*(int32_t *)(base + 0x7c) > 0) {
    uint8_t *link = (uint8_t *)(uintptr_t)*(uint32_t *)(base + 0x74);
    if (link != 0) {
        uint32_t linkOffset = *(uint32_t *)(base + 0x80);
        uint8_t *node = link - linkOffset;
        if (node != 0) {
            uint32_t alignMask = arg2 - 1u;
            uint8_t *sentinel = base + 0x74;
            do {
                uint32_t blockSize = *(uint32_t *)(node + 8);
                if (blockSize >= arg1) {
                    uintptr_t calc = (uintptr_t)node + (uintptr_t)*(uint32_t *)(node + 0x0c) + 0x10u + (uintptr_t)(blockSize - arg1);
                    uintptr_t alignedDown = calc & ~(uintptr_t)alignMask;
                    uint32_t needed = (uint32_t)(calc - alignedDown) + arg1;
                    if (needed <= blockSize) {
                        if (arg3 == 0) {
                            return (void *)node;
                        }
                        if (best == 0) {
                            best = node;
                        } else if (arg3 == 1) {
                            if (*(uint32_t *)(best + 8) > blockSize) {
                                best = node;
                            }
                        } else if (arg3 == 2) {
                            if (*(uint32_t *)(best + 8) < blockSize) {
                                best = node;
                            }
                        }
                    }
                }
                uint32_t lo = *(uint32_t *)(base + 0x80);
                uint8_t *nextLink = (uint8_t *)(uintptr_t)*(uint32_t *)(node + lo);
                if (nextLink == sentinel) {
                    break;
                }
                node = nextLink - lo;
            } while (node != 0);
        }
    }
}
return (void *)best;
}
