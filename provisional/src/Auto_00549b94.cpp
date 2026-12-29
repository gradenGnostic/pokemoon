// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t g_FUN_00549b94_count;
void FUN_00190d74(void *ptr);
extern "C" void Auto_00549b94(void* arg0) __asm__("Auto_00549b94");
extern "C" void Auto_00549b94(void* arg0) {
uint8_t *self = (uint8_t *)arg0;
uint8_t *arr = *(uint8_t **)(self + 8);
if (arr != 0) {
    uint32_t i = 0;
    uint32_t count = g_FUN_00549b94_count;
    while (i < count) {
        uint8_t *entry = arr + i * 24u;
        uint8_t *sentinel = *(uint8_t **)(entry + 0x10);
        if (sentinel != 0) {
            uint8_t *cur = *(uint8_t **)sentinel;
            while (cur != sentinel) {
                uint8_t *next = *(uint8_t **)cur;
                uint8_t *prev = *(uint8_t **)(cur + 4);
                *(uint8_t **)prev = next;
                *(uint8_t **)(next + 4) = prev;
                *(uint32_t *)(entry + 0x14) = *(uint32_t *)(entry + 0x14) - 1u;
                *(uint8_t **)cur = *(uint8_t **)(entry + 4);
                *(uint8_t **)(entry + 4) = cur;
                cur = next;
            }
            {
                uint8_t *freeHead = *(uint8_t **)(entry + 4);
                *(uint8_t **)sentinel = freeHead;
                *(uint8_t **)(entry + 4) = sentinel;
            }
            while (*(uint8_t **)entry != 0) {
                uint8_t *node = *(uint8_t **)entry;
                *(uint8_t **)entry = *(uint8_t **)node;
                FUN_00190d74(*(void **)(node + 8));
                FUN_00190d74((void *)node);
            }
            *(uint8_t **)(entry + 4) = 0;
            *(uint32_t *)(entry + 8) = 0;
            *(uint32_t *)(entry + 0x0c) = 0;
        }
        i += 1u;
        count = g_FUN_00549b94_count;
    }
    FUN_00190d74((void *)arr);
    *(uint8_t **)(self + 8) = 0;
}
}
