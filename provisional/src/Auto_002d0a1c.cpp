// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* Auto_002d0a1c(void* arg0, int32_t arg1, int32_t arg2) __asm__("Auto_002d0a1c");
extern "C" void* Auto_002d0a1c(void* arg0, int32_t arg1, int32_t arg2) {
uint8_t *self = (uint8_t *)arg0;
int32_t (*vfn)(void *, int32_t) = *(int32_t (**)(void *, int32_t))(*(uint8_t **)self + 0x14);
int32_t idx0 = vfn((void *)self, arg1);
int32_t slot0 = idx0 * 7;
uint8_t *arr = *(uint8_t **)(*(uint8_t **)(self + 4) + 8);
uint8_t *orig = *(uint8_t **)(arr + (uintptr_t)slot0 * 4);
uint32_t saved_x = *(uint32_t *)(orig + 0x1c);
uint32_t saved_y = *(uint32_t *)(orig + 0x20);
uint32_t saved_z = *(uint32_t *)(orig + 0x24);
uint32_t cur_x = saved_x;
uint32_t cur_y = saved_y;
uint32_t cur_z = saved_z;
if (arg1 < arg2) {
    int32_t i = arg1;
    do {
        int32_t next = i + 1;
        int32_t idxn = vfn((void *)self, next);
        int32_t slotn = idxn * 7;
        uint8_t *arr2 = *(uint8_t **)(*(uint8_t **)(self + 4) + 8);
        uint8_t *elem = *(uint8_t **)(arr2 + (uintptr_t)slotn * 4);
        cur_x = *(uint32_t *)(elem + 0x1c);
        cur_y = *(uint32_t *)(elem + 0x20);
        cur_z = *(uint32_t *)(elem + 0x24);
        *(uint32_t *)(elem + 0x1c) = saved_x;
        *(uint32_t *)(elem + 0x20) = saved_y;
        *(uint32_t *)(elem + 0x24) = saved_z;
        uint8_t b = *(uint8_t *)(elem + 0x44);
        *(uint8_t *)(elem + 0x44) = (uint8_t)((b & 0xEFu) | 0x10u);
        saved_x = cur_x;
        saved_y = cur_y;
        saved_z = cur_z;
        i = next;
    } while (i < arg2);
} else if (arg1 > arg2) {
    int32_t i = arg1;
    do {
        int32_t next = i - 1;
        int32_t idxn = vfn((void *)self, next);
        int32_t slotn = idxn * 7;
        uint8_t *arr2 = *(uint8_t **)(*(uint8_t **)(self + 4) + 8);
        uint8_t *elem = *(uint8_t **)(arr2 + (uintptr_t)slotn * 4);
        cur_x = *(uint32_t *)(elem + 0x1c);
        cur_y = *(uint32_t *)(elem + 0x20);
        cur_z = *(uint32_t *)(elem + 0x24);
        *(uint32_t *)(elem + 0x1c) = saved_x;
        *(uint32_t *)(elem + 0x20) = saved_y;
        *(uint32_t *)(elem + 0x24) = saved_z;
        uint8_t b = *(uint8_t *)(elem + 0x44);
        *(uint8_t *)(elem + 0x44) = (uint8_t)((b & 0xEFu) | 0x10u);
        saved_x = cur_x;
        saved_y = cur_y;
        saved_z = cur_z;
        i = next;
    } while (i > arg2);
}
uint8_t *arr3 = *(uint8_t **)(*(uint8_t **)(self + 4) + 8);
uint8_t *dst = *(uint8_t **)(arr3 + (uintptr_t)slot0 * 4);
*(uint32_t *)(dst + 0x1c) = cur_x;
*(uint32_t *)(dst + 0x20) = cur_y;
*(uint32_t *)(dst + 0x24) = cur_z;
uint8_t b2 = *(uint8_t *)(dst + 0x44);
*(uint8_t *)(dst + 0x44) = (uint8_t)((b2 & 0xEFu) | 0x10u);
return arg0;
}
