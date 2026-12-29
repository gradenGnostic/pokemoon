// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_0051f21c(uint32_t arg0, uint32_t arg1) __asm__("glBindRenderbuffer");
extern "C" void Auto_0051f21c(uint32_t arg0, uint32_t arg1) {
uint8_t *ctx = *(uint8_t **)(uintptr_t)(*(uint32_t *)(uintptr_t)0x0051F354u);
uint32_t *dirty = *(uint32_t **)(uintptr_t)(*(uint32_t *)(uintptr_t)0x0051F358u);
uint32_t name = (uint32_t)arg1;
uint8_t *node = (uint8_t *)0;
uint8_t *cur = *(uint8_t **)(ctx + 0xCu);
if (cur == (uint8_t *)0 || *(uint32_t *)(uintptr_t)(cur + 0x40u) != name) {
    if (name != 0u) {
        node = *(uint8_t **)(ctx + 4u);
        if (node != (uint8_t *)0) {
            while (*(uint32_t *)(uintptr_t)(node + 0x40u) < name) {
                uint8_t *next = *(uint8_t **)(node + 0x44u);
                if (next == (uint8_t *)0) {
                    node = (uint8_t *)0;
                    break;
                }
                node = next;
            }
        }
        if (node == (uint8_t *)0 || *(uint32_t *)(uintptr_t)(node + 0x40u) != name) {
            uintptr_t alloc_fn = *(uintptr_t *)(uintptr_t)(*(uint32_t *)(uintptr_t)0x0051F35Cu);
            uint8_t *created = (uint8_t *)0;
            if (alloc_fn != (uintptr_t)0u) {
                created = (uint8_t *)((void *(*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)alloc_fn)(0x10000u, 0x100u, 0u, 0x48u);
                if (created != (uint8_t *)0) {
                    uint32_t i = 0u;
                    while (i < 0x48u) {
                        *(uint8_t *)(created + i) = 0u;
                        i++;
                    }
                }
            }
            if (created != (uint8_t *)0) {
                *(uint32_t *)(uintptr_t)(created + 0x40u) = name;
                uint8_t *head = *(uint8_t **)(ctx + 4u);
                if (head == (uint8_t *)0) {
                    *(uint8_t **)(ctx + 4u) = created;
                } else if (*(uint32_t *)(uintptr_t)(head + 0x40u) > name) {
                    *(uint8_t **)(created + 0x44u) = head;
                    *(uint8_t **)(ctx + 4u) = created;
                } else {
                    uint8_t *prev = head;
                    uint8_t *it = *(uint8_t **)(prev + 0x44u);
                    while (it != (uint8_t *)0 && *(uint32_t *)(uintptr_t)(it + 0x40u) <= name) {
                        prev = it;
                        it = *(uint8_t **)(it + 0x44u);
                    }
                    *(uint8_t **)(prev + 0x44u) = created;
                    if (it != (uint8_t *)0) {
                        *(uint8_t **)(created + 0x44u) = it;
                    }
                }
            }
            node = created;
        }
    } else {
        node = (uint8_t *)0;
    }
    if (name == 0u) {
        node = (uint8_t *)0;
    }
    *(uint8_t **)(ctx + 0xCu) = node;
    *dirty = *dirty | 1u;
}
}
