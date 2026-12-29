// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_001823e0(void *arg0);
void FUN_00559e9c(void *arg0, void *arg1, void *arg2);
extern "C" void Auto_0018adec(void* arg0) __asm__("Auto_0018adec");
extern "C" void Auto_0018adec(void* arg0) {
uint8_t *self = (uint8_t *)arg0;
uint8_t tickbuf[8];
__builtin_memset(tickbuf, 0, sizeof(tickbuf));
FUN_001823e0((void *)tickbuf);
uint32_t now_lo;
uint32_t now_hi;
__builtin_memcpy(&now_lo, tickbuf + 0, 4);
__builtin_memcpy(&now_hi, tickbuf + 4, 4);
uint32_t prev_lo;
__builtin_memcpy(&prev_lo, self + 0x28, 4);
uint32_t delta = now_lo - prev_lo;
if (delta < 0x3E8U) {
    return;
}
__builtin_memcpy(self + 0x28, &now_lo, 4);
__builtin_memcpy(self + 0x2C, &now_hi, 4);
uint32_t head_addr;
__builtin_memcpy(&head_addr, self + 0x14, 4);
uint8_t *head = (uint8_t *)(uintptr_t)head_addr;
uint32_t node_addr;
__builtin_memcpy(&node_addr, head + 8, 4);
uint8_t *node = (uint8_t *)(uintptr_t)node_addr;
while (node != head) {
    uint32_t timer;
    __builtin_memcpy(&timer, node + 0x50, 4);
    if (timer > delta) {
        uint32_t remaining = timer - delta;
        __builtin_memcpy(node + 0x50, &remaining, 4);
        uint32_t right_addr;
        __builtin_memcpy(&right_addr, node + 0x0C, 4);
        if (right_addr != 0U) {
            node = (uint8_t *)(uintptr_t)right_addr;
            uint32_t left_addr;
            __builtin_memcpy(&left_addr, node + 8, 4);
            while (left_addr != 0U) {
                node = (uint8_t *)(uintptr_t)left_addr;
                __builtin_memcpy(&left_addr, node + 8, 4);
            }
        } else {
            uint32_t parent_addr;
            __builtin_memcpy(&parent_addr, node + 4, 4);
            uint8_t *parent = (uint8_t *)(uintptr_t)parent_addr;
            uint32_t parent_right_addr;
            __builtin_memcpy(&parent_right_addr, parent + 0x0C, 4);
            uint8_t *cur = node;
            uint8_t *parent_right = (uint8_t *)(uintptr_t)parent_right_addr;
            while (cur == parent_right) {
                cur = parent;
                __builtin_memcpy(&parent_addr, parent + 4, 4);
                parent = (uint8_t *)(uintptr_t)parent_addr;
                __builtin_memcpy(&parent_right_addr, parent + 0x0C, 4);
                parent_right = (uint8_t *)(uintptr_t)parent_right_addr;
            }
            uint32_t cur_right_addr;
            __builtin_memcpy(&cur_right_addr, cur + 0x0C, 4);
            uint8_t *cur_right = (uint8_t *)(uintptr_t)cur_right_addr;
            if (cur_right != parent) {
                cur = parent;
            }
            node = cur;
        }
    } else {
        uint8_t *cur = node;
        uint8_t *next;
        uint32_t right_addr;
        __builtin_memcpy(&right_addr, cur + 0x0C, 4);
        if (right_addr != 0U) {
            next = (uint8_t *)(uintptr_t)right_addr;
            uint32_t left_addr;
            __builtin_memcpy(&left_addr, next + 8, 4);
            while (left_addr != 0U) {
                next = (uint8_t *)(uintptr_t)left_addr;
                __builtin_memcpy(&left_addr, next + 8, 4);
            }
        } else {
            uint32_t parent_addr;
            __builtin_memcpy(&parent_addr, cur + 4, 4);
            uint8_t *parent = (uint8_t *)(uintptr_t)parent_addr;
            uint32_t parent_right_addr;
            __builtin_memcpy(&parent_right_addr, parent + 0x0C, 4);
            next = cur;
            uint8_t *parent_right = (uint8_t *)(uintptr_t)parent_right_addr;
            while (next == parent_right) {
                next = parent;
                __builtin_memcpy(&parent_addr, parent + 4, 4);
                parent = (uint8_t *)(uintptr_t)parent_addr;
                __builtin_memcpy(&parent_right_addr, parent + 0x0C, 4);
                parent_right = (uint8_t *)(uintptr_t)parent_right_addr;
            }
            uint32_t next_right_addr;
            __builtin_memcpy(&next_right_addr, next + 0x0C, 4);
            uint8_t *next_right = (uint8_t *)(uintptr_t)next_right_addr;
            if (next_right != parent) {
                next = parent;
            }
        }
        uint32_t pos_addr = (uint32_t)(uintptr_t)cur;
        uint32_t erase_ret = 0U;
        FUN_00559e9c((void *)&erase_ret, (void *)(self + 4), (void *)&pos_addr);
        node = next;
    }
}
return;
}
