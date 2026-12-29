// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00361ad8(void* arg0, uint32_t arg1, void* arg2) __asm__("Auto_00361ad8");
extern "C" void Auto_00361ad8(void* arg0, uint32_t arg1, void* arg2) {
uint8_t *self;
uint8_t *src;
uint8_t *candidate;
uint8_t *node;
uint32_t typeId;
float s16;
float s0init;
self = (uint8_t *)arg0;
s0init = *(float *)((uint8_t *)0 + 0x00361C40u);
s16 = *(float *)((uint8_t *)0 + 0x00361C3Cu);
*(float *)(self + 4) = s0init;
*(void **)(self + 0x30) = arg2;
self[0x16] = 0;
*(float *)(self + 8) = s16;
*(float *)(self + 0x0c) = s16;
if (arg2 == (void *)0) {
    *(void **)(self + 0x2c) = (void *)0;
    (*(void (**)(void *, uint32_t))(*(uint8_t **)self + 0x14))(arg0, arg1);
    return;
}
src = (uint8_t *)arg2;
typeId = **(uint32_t **)((uint8_t *)0 + 0x00361C44u);
if (*(uint32_t *)(src + 0x1c) != 0) {
    candidate = *(uint8_t **)(src + 0x10);
} else {
    candidate = src;
}
{
    uint8_t *obj = candidate + 8;
    node = (uint8_t *)(*(void *(*)(void *))(*(uint8_t **)obj + 8))(obj);
}
if (node != (uint8_t *)0) {
    while (node != (uint8_t *)0) {
        if (*(uint32_t *)node == typeId) {
            break;
        }
        node = *(uint8_t **)(node + 4);
    }
    if (node == (uint8_t *)0) {
        candidate = (uint8_t *)0;
    }
} else {
    candidate = (uint8_t *)0;
}
if (*(uint8_t **)(self + 0x2c) == candidate) {
    return;
}
*(uint8_t **)(self + 0x2c) = candidate;
{
    uint8_t *data = *(uint8_t **)(candidate + 0x30);
    uint32_t raw = *(uint32_t *)data;
    *(uint32_t *)(self + 0x10) = raw;
    self[0x14] = (uint8_t)*(uint16_t *)(data + 4);
    self[0x15] = (uint8_t)*(uint16_t *)(data + 6);
    *(float *)(self + 0x18) = s16;
    *(float *)(self + 0x1c) = (float)raw;
}
(*(void (**)(void *, uint32_t))(*(uint8_t **)self + 0x14))(arg0, arg1);
}
