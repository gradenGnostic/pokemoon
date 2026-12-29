// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0057fb64(uint8_t *arg0);
void FUN_004490e8(uint8_t *arg0, const uint8_t *arg1);
extern "C" void Auto_0045012c(void* arg0, uint8_t* arg1, uint8_t* arg2) __asm__("Auto_0045012c");
extern "C" void Auto_0045012c(void* arg0, uint8_t* arg1, uint8_t* arg2) {
FUN_0057fb64(arg1);
{
    uint8_t *head = *(uint8_t **)(void *)arg2;
    uint8_t *node = *(uint8_t **)(void *)(head + 4);
    if (node != head) {
        do {
            uint32_t count = *(uint32_t *)(void *)(arg1 + 8);
            uint32_t cursor = *(uint32_t *)(void *)(arg1 + 12);
            uint8_t *list = *(uint8_t **)(void *)arg1;
            uint8_t *slot = (uint8_t *)0;
            uint8_t *src = node + 8;
            if (count != 0) {
                uint8_t *base = *(uint8_t **)(void *)(arg1 + 4);
                uint32_t i = 0;
                uint32_t idx = cursor;
                do {
                    uint8_t *entry = base + (uintptr_t)idx * 0x260u;
                    if (entry[0x258] == 0) {
                        uint32_t next = idx + 1u;
                        *(uint32_t *)(void *)(arg1 + 12) = next;
                        if (next >= count) {
                            *(uint32_t *)(void *)(arg1 + 12) = 0u;
                        }
                        slot = entry;
                        break;
                    }
                    idx = idx + 1u;
                    if (idx >= count) {
                        idx = 0u;
                    }
                    i = i + 1u;
                } while (i < count);
            }
            slot[0x258] = 1;
            FUN_004490e8(slot + 8, src);
            *(uint8_t **)(void *)(slot + 4) = list;
            {
                uint8_t *first = *(uint8_t **)(void *)list;
                *(uint8_t **)(void *)slot = first;
                *(uint8_t **)(void *)(first + 4) = slot;
                *(uint8_t **)(void *)list = slot;
            }
            *(uint32_t *)(void *)(arg1 + 16) = *(uint32_t *)(void *)(arg1 + 16) + 1u;
            node = *(uint8_t **)(void *)(node + 4);
            head = *(uint8_t **)(void *)arg2;
        } while (node != head);
    }
}
(void)arg0;
}
