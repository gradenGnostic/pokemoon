// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void *FUN_00190d9c(uint32_t arg0);
void *FUN_00236f00(void *arg0, const void *arg1);
extern uint32_t DAT_003de244;
extern uint32_t DAT_003de248;
extern "C" void Auto_003de128(void* arg0, const void* arg1) __asm__("Auto_003de128");
extern "C" void Auto_003de128(void* arg0, const void* arg1) {
uint8_t *self = (uint8_t *)arg0;
const uint8_t *src = (const uint8_t *)arg1;
uint8_t *node = *(uint8_t **)(void *)(self + 8);
uint8_t *sentinel = *(uint8_t **)(void *)(self + 0x14);
if (node != 0) {
    *(uint8_t **)(void *)(self + 8) = *(uint8_t **)(void *)node;
} else {
    uint8_t *cur = *(uint8_t **)(void *)(self + 0x0c);
    uint8_t *end = *(uint8_t **)(void *)(self + 0x10);
    if (cur == end) {
        uint8_t *chunk_info = *(uint8_t **)(void *)(self + 4);
        uint32_t cap;
        if (chunk_info == 0) {
            cap = 0x20u;
        } else {
            uint32_t old_cap = *(uint32_t *)(void *)(chunk_info + 4);
            uint32_t grown = (old_cap + (old_cap >> 1)) + (old_cap >> 3);
            uint32_t min_cap = old_cap + 0x20u;
            cap = (min_cap > grown) ? min_cap : grown;
        }
        uint8_t *chunk = (uint8_t *)FUN_00190d9c(0x0cu);
        uint8_t *buf = (uint8_t *)FUN_00190d9c(cap * 0x2cu);
        *(uint8_t **)(void *)(chunk + 8) = buf;
        *(uint8_t **)(void *)(chunk + 0) = *(uint8_t **)(void *)(self + 4);
        *(uint32_t *)(void *)(chunk + 4) = cap;
        *(uint8_t **)(void *)(self + 4) = chunk;
        *(uint8_t **)(void *)(self + 0x0c) = buf;
        *(uint8_t **)(void *)(self + 0x10) = buf + cap * 0x2cu;
    }
    node = *(uint8_t **)(void *)(self + 0x0c);
    *(uint8_t **)(void *)(self + 0x0c) = node + 0x2c;
}
if (((uintptr_t)node + 8u) != 0u) {
    uint8_t *payload = node + 8;
    *(uint32_t *)(void *)(payload + 0) = DAT_003de244;
    *(uint8_t *)(payload + 4) = *(const uint8_t *)(src + 4);
    *(uint32_t *)(void *)(payload + 8) = *(const uint32_t *)(const void *)(src + 8);
    *(uint32_t *)(void *)(payload + 0x0c) = *(const uint32_t *)(const void *)(src + 0x0c);
    *(uint32_t *)(void *)(payload + 0x10) = *(const uint32_t *)(const void *)(src + 0x10);
    *(uint32_t *)(void *)(payload + 0x14) = *(const uint32_t *)(const void *)(src + 0x14);
    void *r = FUN_00236f00((void *)(payload + 0x18), (const void *)(src + 0x18));
    *(uint32_t *)(void *)((uint8_t *)r + 8) = *(const uint32_t *)(const void *)(src + 0x20);
    *(uint32_t *)(void *)((uint8_t *)r - 0x18) = DAT_003de248;
}
*(uint8_t **)(void *)(node + 0) = sentinel;
*(uint8_t **)(void *)(node + 4) = *(uint8_t **)(void *)(sentinel + 4);
*(uint8_t **)(void *)(*(uint8_t **)(void *)(sentinel + 4)) = node;
*(uint8_t **)(void *)(sentinel + 4) = node;
*(uint32_t *)(void *)(self + 0x18) = *(uint32_t *)(void *)(self + 0x18) + 1u;
return;
}
