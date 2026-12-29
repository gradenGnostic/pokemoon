// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00522174(uint32_t arg0, uint32_t arg1, uint32_t arg2) __asm__("nngxBindCmdlist");
extern "C" void Auto_00522174(uint32_t arg0, uint32_t arg1, uint32_t arg2) {
uint32_t key = (uint32_t)arg0;
uint32_t bucket = key & 0x1fu;
uint8_t *base = (uint8_t *)(uintptr_t)*(uint32_t *)(uintptr_t)0x005222CCu;
uint8_t *slot = base + (uintptr_t)bucket * 4u + 0x1cu;
uint8_t *node = (uint8_t *)(uintptr_t)*(uint32_t *)(uintptr_t)slot;

while (node != 0) {
    if (*(uint32_t *)(void *)node == key) break;
    node = (uint8_t *)(uintptr_t)*(uint32_t *)(void *)(node + 0x40u);
}

if (node == 0 && key != 0u) {
    uint32_t alloc_entry_addr = *(uint32_t *)(uintptr_t)0x005222D0u;
    node = 0;
    if (alloc_entry_addr != 0u) {
        uint32_t alloc_fn_addr = *(uint32_t *)(uintptr_t)(uintptr_t)alloc_entry_addr;
        if (alloc_fn_addr != 0u) {
            typedef uint32_t (*AllocFn)(uint32_t, uint32_t, uint32_t, uint32_t);
            uint32_t res = ((AllocFn)(uintptr_t)alloc_fn_addr)(0x10000u, 0x100u, 0u, 0x44u);
            node = (uint8_t *)(uintptr_t)res;
        }
    }
    if (node != 0) {
        for (uint32_t i = 0u; i < 0x44u; ++i) node[i] = 0;
        *(uint32_t *)(void *)(node + 0x2cu) = 0x300u;
        *(uint32_t *)(void *)node = key;
        uint8_t *head = (uint8_t *)(uintptr_t)*(uint32_t *)(void *)slot;
        if (head == 0) {
            *(uint32_t *)(void *)slot = (uint32_t)(uintptr_t)node;
        } else if (*(uint32_t *)(void *)head > key) {
            *(uint32_t *)(void *)(node + 0x40u) = (uint32_t)(uintptr_t)head;
            *(uint32_t *)(void *)slot = (uint32_t)(uintptr_t)node;
        } else {
            uint8_t *cur = head;
            uint8_t *next = (uint8_t *)(uintptr_t)*(uint32_t *)(void *)(cur + 0x40u);
            while (next != 0 && *(uint32_t *)(void *)next <= key) {
                cur = next;
                next = (uint8_t *)(uintptr_t)*(uint32_t *)(void *)(cur + 0x40u);
            }
            *(uint32_t *)(void *)(cur + 0x40u) = (uint32_t)(uintptr_t)node;
            if (next != 0) {
                *(uint32_t *)(void *)(node + 0x40u) = (uint32_t)(uintptr_t)next;
            }
        }
    }
}

uint8_t *prev = (uint8_t *)(uintptr_t)*(uint32_t *)(void *)(base + 0x9cu);
uint32_t *counter_a = (uint32_t *)(uintptr_t)*(uint32_t *)(uintptr_t)0x005222D4u;
uint32_t *counter_b = (uint32_t *)(uintptr_t)*(uint32_t *)(uintptr_t)0x005222D8u;
if (prev != 0) {
    *(uint32_t *)(void *)(prev + 0x0cu) = *counter_a - *(uint32_t *)(void *)(prev + 4u);
}
*(uint32_t *)(void *)(base + 0x9cu) = (uint32_t)(uintptr_t)node;
if (node != 0 && *(uint32_t *)(void *)(node + 4u) != 0u) {
    uint32_t f4 = *(uint32_t *)(void *)(node + 4u);
    *counter_a = *(uint32_t *)(void *)(node + 0x0cu) + f4;
    *counter_b = *(uint32_t *)(void *)(node + 8u) + f4;
} else {
    *counter_b = 0u;
    *counter_a = 0u;
}
}
