// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern const int32_t DAT_0014411c;
int32_t FUN_0052f100(void *arg0, int32_t arg1, int32_t arg2, void *arg3);
int32_t FUN_00147d78(const void *arg0, void *arg1, void *arg2, int32_t arg3);
void FUN_00141874(void *arg0, void *arg1, int32_t arg2, void *arg3);
extern "C" void Auto_00143fd0(void* arg0, const void* arg1, int32_t arg2, int32_t arg3, int32_t arg4, void* arg5) __asm__("Auto_00143fd0");
extern "C" void Auto_00143fd0(void* arg0, const void* arg1, int32_t arg2, int32_t arg3, int32_t arg4, void* arg5) {
uint8_t *ctx = (uint8_t *)arg5;
if (*(int32_t *)(ctx + 0x148) != 0) {
    return;
}
int32_t idx = *(int32_t *)(ctx + 8);
uint8_t *entry = ctx + (idx + idx * 2) * 8;
int32_t bitOffset = ((int32_t)arg2 - 1) & 7;
uint32_t byteCount = ((uint32_t)arg2 + 7u) >> 3;
uint32_t mask = 0xffu << bitOffset;
uint32_t needed = 1u + (byteCount >> 2);
*(int32_t *)(entry + 0x14) = 0;
*(int32_t *)(entry + 0x1c) = 0;
if (needed > *(uint32_t *)(entry + 0x18)) {
    if (FUN_0052f100((void *)(entry + 0x0c), (int32_t)needed, 0, arg5) != 0) {
        return;
    }
}
const void *src = arg1;
if (src == 0) {
    src = *(void **)(ctx + 0x150);
}
uint8_t *buf = *(uint8_t **)(entry + 0x10);
if (arg1 == 0 && src == 0) {
    *(int32_t *)(ctx + 0x148) = DAT_0014411c;
    return;
}
int32_t local0 = 0;
if (FUN_00147d78(src, (void *)buf, (void *)&local0, (int32_t)byteCount + 1) != 0) {
    return;
}
if (arg3 != 0) {
    if (bitOffset != 0) {
        uint8_t v = buf[0];
        v = (uint8_t)(v | (uint8_t)(3u << (bitOffset - 1)));
        v = (uint8_t)(v & (uint8_t)~(mask << 1));
        buf[0] = v;
    } else {
        buf[0] = 1;
        if (byteCount > 1u) {
            buf[1] = (uint8_t)(buf[1] | 0x80);
        }
    }
} else {
    buf[0] = (uint8_t)(buf[0] & (uint8_t)~(mask << 1));
}
if (arg4 != 0) {
    buf[byteCount - 1] = (uint8_t)(buf[byteCount - 1] | 1u);
}
FUN_00141874(arg0, (void *)buf, (int32_t)byteCount, arg5);
}
