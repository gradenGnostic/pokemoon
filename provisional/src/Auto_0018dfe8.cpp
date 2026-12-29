// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* Auto_0018dfe8(void* arg0) __asm__("Auto_0018dfe8");
extern "C" void* Auto_0018dfe8(void* arg0) {
uint8_t* base = (uint8_t*)arg0;
uint32_t sentinel = *(uint32_t*)(base + 0x14);
if (sentinel != 0) {
    uint32_t node = *(uint32_t*)(uintptr_t)sentinel;
    while (node != sentinel) {
        uint32_t next = *(uint32_t*)(base + 0x14);
        if (node != next) {
            uint8_t* nodep = (uint8_t*)(uintptr_t)node;
            uint32_t prev = *(uint32_t*)(nodep + 4);
            next = *(uint32_t*)nodep;
            *(uint32_t*)(uintptr_t)prev = next;
            uint32_t n_next = *(uint32_t*)nodep;
            uint32_t n_prev = *(uint32_t*)(nodep + 4);
            *(uint32_t*)((uint8_t*)(uintptr_t)n_next + 4) = n_prev;
            *(uint32_t*)(base + 0x18) = *(uint32_t*)(base + 0x18) - 1;
            uint32_t obj = *(uint32_t*)(nodep + 8);
            uint32_t vfn = *(uint32_t*)(uintptr_t)obj;
            ((void (*)(void*))(uintptr_t)vfn)((void*)(nodep + 8));
            uint32_t free_head = *(uint32_t*)(base + 8);
            *(uint32_t*)nodep = free_head;
            *(uint32_t*)(base + 8) = node;
        }
        node = next;
    }
    uint32_t sentinel2 = *(uint32_t*)(base + 0x14);
    uint32_t free_head2 = *(uint32_t*)(base + 8);
    *(uint32_t*)(uintptr_t)sentinel2 = free_head2;
    *(uint32_t*)(base + 8) = sentinel2;
    uint32_t cur = *(uint32_t*)(base + 4);
    while (cur != 0) {
        uint8_t* curp = (uint8_t*)(uintptr_t)cur;
        *(uint32_t*)(base + 4) = *(uint32_t*)curp;
        uint32_t field8 = *(uint32_t*)(curp + 8);
        if (field8 != 0) {
            uint8_t* objp = (uint8_t*)(uintptr_t)field8;
            uint8_t* objbase = objp - 8;
            uint32_t dtor = *(uint32_t*)objbase;
            if (dtor != 0) {
                ((void (*)(void*))(uintptr_t)dtor)((void*)objbase);
            } else {
                ((void (*)(void*))(uintptr_t)0x002FEAA8u)((void*)objbase);
            }
        }
        {
            uint8_t* nodebase = curp - 8;
            uint32_t dtor2 = *(uint32_t*)nodebase;
            if (dtor2 != 0) {
                ((void (*)(void*))(uintptr_t)dtor2)((void*)nodebase);
            } else {
                ((void (*)(void*))(uintptr_t)0x002FEAA8u)((void*)nodebase);
            }
        }
        cur = *(uint32_t*)(base + 4);
    }
    *(uint32_t*)(base + 8) = 0;
    *(uint32_t*)(base + 0x0C) = 0;
    *(uint32_t*)(base + 0x10) = 0;
}
return arg0;
}
