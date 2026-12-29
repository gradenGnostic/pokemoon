// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00311218(void *self, uint32_t w0, uint32_t w1, void *p, void *a, void *b, void *c);
extern "C" void Auto_0044a524(void* arg0, uint32_t arg1, uint32_t arg2, int32_t arg3, int32_t arg4) __asm__("Auto_0044a524");
extern "C" void Auto_0044a524(void* arg0, uint32_t arg1, uint32_t arg2, int32_t arg3, int32_t arg4) {
uint8_t *self = (uint8_t *)arg0;
uint8_t *list_container = *(uint8_t **)(self + 0xE0);
if (list_container == 0) {
    return;
}
uint8_t *head = *(uint8_t **)list_container;
uint8_t *node = *(uint8_t **)(head + 4);
uint8_t *found = 0;
int32_t idx = 0;
while (node != head) {
    if (idx == arg4) {
        found = node + 8;
        break;
    }
    node = *(uint8_t **)(node + 4);
    idx = idx + 1;
}
if (found == 0) {
    return;
}
uint8_t *arr = *(uint8_t **)(self + 0xDC);
uint32_t off = (uint32_t)arg3 * 24u;
uint8_t *p0 = *(uint8_t **)(arr + off + 0);
uint8_t *p1 = *(uint8_t **)(arr + off + 4);
uint8_t *p2 = *(uint8_t **)(arr + off + 8);
*(uint8_t *)(p0 + 0x44) = (uint8_t)(*(uint8_t *)(p0 + 0x44) & 0xFE);
*(uint8_t *)(p1 + 0x44) = (uint8_t)(*(uint8_t *)(p1 + 0x44) & 0xFE);
*(uint8_t *)(p2 + 0x44) = (uint8_t)(*(uint8_t *)(p2 + 0x44) & 0xFE);
uint32_t mode = *(uint32_t *)found;
if (mode == 1) {
    *(uint8_t *)(p0 + 0x44) = (uint8_t)(*(uint8_t *)(p0 + 0x44) | 1);
} else if (mode == 2) {
    *(uint8_t *)(p1 + 0x44) = (uint8_t)(*(uint8_t *)(p1 + 0x44) | 1);
} else if (mode == 3) {
    *(uint8_t *)(p2 + 0x44) = (uint8_t)(*(uint8_t *)(p2 + 0x44) | 1);
}
uint8_t *q3 = *(uint8_t **)(arr + off + 12);
uint8_t *q4 = *(uint8_t **)(arr + off + 16);
uint8_t *q5 = *(uint8_t **)(arr + off + 20);
FUN_00311218(self, *(uint32_t *)found, *(uint32_t *)(found + 4), (void *)(found + 8), (void *)q3, (void *)q5, (void *)q4);
}
