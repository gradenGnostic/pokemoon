// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_01176b0(uint32_t arg0, uint32_t arg1, void *arg2, const void *arg3);
int32_t FUN_0168200(void *stream, uint32_t arg1, uint32_t posLo, uint32_t posHi, void *dst, uint32_t size);
int32_t FUN_0100db0(const void *a, const void *b, uint32_t len);
extern "C" uint32_t Auto_00587ffc(uint32_t* arg0, uint32_t* arg1, uint32_t* arg2, uint32_t* arg3, uint32_t arg4, const uint8_t* arg5, uint32_t arg6) __asm__("Auto_00587ffc");
extern "C" uint32_t Auto_00587ffc(uint32_t* arg0, uint32_t* arg1, uint32_t* arg2, uint32_t* arg3, uint32_t arg4, const uint8_t* arg5, uint32_t arg6) {
uint8_t *ctx = (uint8_t *)arg0;
uint8_t rec[24];
uint8_t payload[256];
uintptr_t tmp[3];
tmp[0] = (uintptr_t)arg5;
tmp[1] = (uintptr_t)arg3;
tmp[2] = 0;
uint32_t idx = FUN_01176b0(arg4, *(uint32_t *)(ctx + 8), (void *)tmp, (const void *)arg3);
uint64_t pos = ((uint64_t)*(uint32_t *)(ctx + 4) << 32) | *(uint32_t *)(ctx + 0);
uint32_t scaledIdx = idx << 2;
pos += (uint64_t)scaledIdx;
uint32_t entry = 0;
int32_t res = FUN_0168200((void *)(uintptr_t)*(uint32_t *)(ctx + 0x0C), 4u, (uint32_t)pos, (uint32_t)(pos >> 32), (void *)&entry, 4u);
if (res < 0) {
    return (uint32_t)res;
}
if (entry == 0xFFFFFFFFu) {
    return 0xFFFFFFFFu;
}
uint32_t cmpLen = arg6 >> 1;
for (;;) {
    uint64_t recPos = ((uint64_t)*(uint32_t *)(ctx + 0x14) << 32) | *(uint32_t *)(ctx + 0x10);
    recPos += entry;
    res = FUN_0168200((void *)(uintptr_t)*(uint32_t *)(ctx + 0x1C), 0u, (uint32_t)recPos, (uint32_t)(recPos >> 32), (void *)rec, 0x18u);
    if (res < 0) {
        return (uint32_t)res;
    }
    uint32_t payloadSize = *(uint32_t *)(rec + 0x14);
    if (payloadSize != 0u) {
        uint64_t payPos = recPos + 0x18u;
        res = FUN_0168200((void *)(uintptr_t)*(uint32_t *)(ctx + 0x1C), 0u, (uint32_t)payPos, (uint32_t)(payPos >> 32), (void *)payload, payloadSize);
        if (res < 0) {
            return (uint32_t)res;
        }
    }
    if (*(uint32_t *)(rec + 0) == *arg3 && arg6 == payloadSize) {
        if (FUN_0100db0((const void *)arg5, (const void *)payload, cmpLen) == 0) {
            *arg1 = entry;
            arg2[0] = *(uint32_t *)(rec + 0x04);
            arg2[1] = *(uint32_t *)(rec + 0x08);
            arg2[2] = *(uint32_t *)(rec + 0x0C);
            return 0u;
        }
    }
    entry = *(uint32_t *)(rec + 0x10);
    if (entry == 0xFFFFFFFFu) {
        return 0xFFFFFFFFu;
    }
}
}
