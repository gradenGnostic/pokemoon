// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00592644(void* arg0, void* arg1, const void* arg2, void* arg3);
extern "C" void Auto_001e1334(void* arg0, uint32_t arg1, void* arg2) __asm__("Auto_001e1334");
extern "C" void Auto_001e1334(void* arg0, uint32_t arg1, void* arg2) {
uint8_t* vec = (uint8_t*)arg2;
uint32_t v_begin = *(uint32_t*)(vec + 0);
uint32_t v_end = *(uint32_t*)(vec + 4);
if (v_begin != v_end) {
    uint32_t diff = v_end - v_begin;
    *(uint32_t*)(vec + 4) = v_end - (diff & ~(uint32_t)3);
}
uint8_t* hdr = (uint8_t*)(uintptr_t)*(uint32_t*)((uint8_t*)arg0 + 0x4C);
uint8_t* lower = hdr;
{
    uint8_t* cur = (uint8_t*)(uintptr_t)*(uint32_t*)(hdr + 4);
    while (cur != 0) {
        uint32_t key = *(uint32_t*)(cur + 0x10);
        if (key < arg1) {
            cur = (uint8_t*)(uintptr_t)*(uint32_t*)(cur + 0x0C);
        } else {
            lower = cur;
            cur = (uint8_t*)(uintptr_t)*(uint32_t*)(cur + 0x08);
        }
    }
}
uint8_t* upper = hdr;
{
    uint8_t* cur = (uint8_t*)(uintptr_t)*(uint32_t*)(hdr + 4);
    while (cur != 0) {
        uint32_t key = *(uint32_t*)(cur + 0x10);
        if (arg1 < key) {
            upper = cur;
            cur = (uint8_t*)(uintptr_t)*(uint32_t*)(cur + 0x08);
        } else {
            cur = (uint8_t*)(uintptr_t)*(uint32_t*)(cur + 0x0C);
        }
    }
}
uint8_t* it = lower;
while (it != upper) {
    uint32_t endp = *(uint32_t*)(vec + 4);
    uint32_t capp = *(uint32_t*)(vec + 8);
    const void* value_ptr = (const void*)(it + 0x14);
    if (endp != capp) {
        *(uint32_t*)(vec + 4) = endp + 4;
        if (endp != 0) {
            *(uint32_t*)(uintptr_t)endp = *(const uint32_t*)value_ptr;
        }
    } else {
        FUN_00592644(arg2, (void*)(uintptr_t)endp, value_ptr, (void*)(uintptr_t)capp);
    }
    {
        uint8_t* right = (uint8_t*)(uintptr_t)*(uint32_t*)(it + 0x0C);
        if (right != 0) {
            uint8_t* next = right;
            for (;;) {
                uint8_t* left = (uint8_t*)(uintptr_t)*(uint32_t*)(next + 0x08);
                if (left == 0) {
                    break;
                }
                next = left;
            }
            it = next;
        } else {
            uint8_t* x = it;
            uint8_t* y = (uint8_t*)(uintptr_t)*(uint32_t*)(x + 4);
            while (x == (uint8_t*)(uintptr_t)*(uint32_t*)(y + 0x0C)) {
                x = y;
                y = (uint8_t*)(uintptr_t)*(uint32_t*)(y + 4);
            }
            if ((uint8_t*)(uintptr_t)*(uint32_t*)(x + 0x0C) != y) {
                it = y;
            } else {
                it = x;
            }
        }
    }
}
}
