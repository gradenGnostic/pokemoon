// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00577a90(void* arg0, void* arg1);
void FUN_005771c8(void* arg0, void* arg1, void* arg2);
extern "C" void Auto_00577824(void* arg0, void* arg1, void* arg2, void* arg3) __asm__("Auto_00577824");
extern "C" void Auto_00577824(void* arg0, void* arg1, void* arg2, void* arg3) {
uintptr_t *out = (uintptr_t *)arg0;
uint8_t *container = (uint8_t *)arg1;
uintptr_t *first = (uintptr_t *)arg2;
uintptr_t *last = (uintptr_t *)arg3;
uintptr_t header = *(uintptr_t *)(container + 0x10);
*out = header;
uintptr_t headerLeft = *(uintptr_t *)((uint8_t *)header + 8);
if ((*first == headerLeft) && (*last == header) && (*(uint32_t *)(container + 0x14) != 0)) {
    uintptr_t node = *(uintptr_t *)((uint8_t *)header + 4);
    while (node != 0) {
        uintptr_t next = *(uintptr_t *)((uint8_t *)node + 8);
        uintptr_t value = *(uintptr_t *)((uint8_t *)node + 0x0c);
        FUN_00577a90(container, (void *)value);
        *(uintptr_t *)((uint8_t *)node + 0x0c) = *(uintptr_t *)(container + 4);
        *(uintptr_t *)(container + 4) = node;
        node = next;
    }
    uintptr_t h = *(uintptr_t *)(container + 0x10);
    *(uintptr_t *)((uint8_t *)h + 8) = h;
    *(uintptr_t *)((uint8_t *)h + 4) = 0;
    *(uintptr_t *)((uint8_t *)h + 0x0c) = h;
    *(uint32_t *)(container + 0x14) = 0;
    *out = *(uintptr_t *)(container + 0x10);
} else {
    while (*first != *last) {
        uintptr_t cur = *first;
        uintptr_t right = *(uintptr_t *)((uint8_t *)cur + 0x0c);
        if (right != 0) {
            uintptr_t p = right;
            *first = p;
            uintptr_t left;
            while ((left = *(uintptr_t *)((uint8_t *)p + 8)) != 0) {
                p = left;
                *first = p;
            }
        } else {
            uintptr_t p = *(uintptr_t *)((uint8_t *)cur + 4);
            uintptr_t n = cur;
            while (n == *(uintptr_t *)((uint8_t *)p + 0x0c)) {
                n = p;
                *first = p;
                p = *(uintptr_t *)((uint8_t *)p + 4);
            }
            if (*(uintptr_t *)((uint8_t *)(*first) + 0x0c) != p) {
                *first = p;
            }
        }
        uintptr_t oldNode = cur;
        uintptr_t tmp = 0;
        FUN_005771c8(&tmp, container, &oldNode);
        *out = tmp;
    }
}
}
