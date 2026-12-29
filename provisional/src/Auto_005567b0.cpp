// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002fec20(void *arg0, const void *arg1, uint32_t arg2);
void FUN_005566f0(void *arg0, void *arg1, const void *arg2, uint32_t arg3, uint32_t arg4);
extern "C" int32_t Auto_005567b0(uint8_t* arg0, uint8_t* arg1, uint32_t arg2, const uint8_t* arg3, uint32_t arg4) __asm__("Auto_005567b0");
extern "C" int32_t Auto_005567b0(uint8_t* arg0, uint8_t* arg1, uint32_t arg2, const uint8_t* arg3, uint32_t arg4) {
uint32_t *pcount = (uint32_t *)(arg0 + 0x24);
uint8_t *buf = arg0 + 0x14;
uint8_t *ctx = arg0 + 4;
uint32_t field0 = *(uint32_t *)arg0;
uint32_t count = *pcount;
const uint8_t *src = arg3;
uint8_t *dst = arg1;
uint32_t dstLen = arg2;
uint32_t remaining = arg4;
uint32_t oldCount = 0;
if ((int32_t)count > 0) {
    uint32_t space = 16u - count;
    uint32_t chunk = remaining;
    if (space <= remaining) {
        chunk = space;
    }
    FUN_002fec20(buf + count, src, chunk);
    count = *pcount;
    src = src + chunk;
    count = count + chunk;
    *pcount = count;
    remaining = remaining - chunk;
    if (count < 16u) {
        return 0;
    }
    if (dstLen < 16u) {
        return 16;
    }
    FUN_005566f0(dst, ctx, buf, 1u, field0);
    oldCount = *pcount;
    *pcount = 0;
    dst = dst + oldCount;
    dstLen = dstLen - oldCount;
}
uint32_t blocks = remaining >> 4;
uint32_t dstBlocks = dstLen >> 4;
if (blocks > dstBlocks) {
    return (int32_t)(blocks << 4);
}
FUN_005566f0(dst, ctx, src, blocks, field0);
uint32_t bytes = blocks << 4;
uint32_t tail = remaining - bytes;
uint32_t total = oldCount + bytes;
if (tail != 0u) {
    FUN_002fec20(buf, src + bytes, tail);
}
*pcount = tail;
return (int32_t)total;
}
